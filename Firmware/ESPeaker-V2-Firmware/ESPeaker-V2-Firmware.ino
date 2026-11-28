// Code for the ESPeaker-V2 Bluetooth Speaker!
// Coded by Arya Patel!
// Adapted from ESPeaker (V1) Code!
// Last Update: November 27, 2026

#include "AudioTools.h"
#include "BluetoothA2DPSink.h"
#include "SPI.h"
#include "Wire.h"
#include "Adafruit_GFX.h"
#include "Adafruit_SSD1306.h"

const int b1 = 15;
const int b2 = 4;
const int b3 = 5;
const int b4 = 18;
const int b5 = 19;

I2SStream i2s;
BluetoothA2DPSink a2dp_sink(i2s);

Adafruit_SSD1306 display(128, 64, &Wire, -1);

static const unsigned char track_icon[] = {
  0x00, 0x00, 0x1f, 0x80, 0x10, 0x80, 0x10, 0x80, 0x10, 0x80, 
  0x10, 0x80, 0x31, 0x80, 0x52, 0x80, 0x31, 0x80, 0x00, 0x00
};

static const unsigned char artist_icon[] = {
  0x00, 0x00, 0x39, 0x80, 0x29, 0x40, 0x39, 0x00, 0x01, 0x00, 
  0x39, 0x00, 0x47, 0x00, 0x85, 0x00, 0x87, 0x00, 0xf0, 0x00
};

String song;
String artist;

int scrollPosTitle = 0;
int scrollPosArtist = 0;
unsigned long lastScrollTimeTitle = 0;
unsigned long lastScrollTimeArtist = 0;
const int scrollDelay = 250;

void updateArtist(){
  display.drawBitmap(0, 45, artist_icon, 10, 10, WHITE);

  if (artist.length() > 19){
    if(currentTime - lastScrollTimeArtist > scrollDelay){
      scrollPosArtist++
      if (scrollPosArtist > artist.length()){
        scrollPosArtist = 0;
      }
      lastScrollTimeArtist = currentTime;
    }
    display.setCursor(14, 45);
    display.println(artist.substring(scrollPosArtist, scrollPosArtist + 21));
  } else {
    display.setCursor(14, 45);
    display.println(artist);
  }
}

void updateTitle(){
  display.drawBitmap(0, 30, track_icon, 10, 10, WHITE);

  if (song.length() > 19){
    if (currentTime - lastScrollTimeTitle > scrollDelay){
      scrollPosTitle++;
      if (scrollPosTitle > song.length()){
        scrollPosTitle = 0;
      }
      lastScrollTimeTitle = currentTime;
    }
    
    display.setCursor(14, 30);
    display.println(song.substring(scrollPosTitle, scrollPosTitle = 21));
  } else {
    display.setCursor(14, 30);
    display.println(song);
  }
}

void updateInfo(){
  display.clearDisplay();
  display.setCursor(0, 10);
  display.println("Now Playing: ")

  unsigned long currentTime = millis();

  updateTitle();
  updateArtist();

  display.display();

}

void avrc_metadata_callback(uint8_t data1, const uint8_t *data2){
  if (data2 != nullptr){
    String metadata = String((const char*)data2);

    if (data1 == 0x01){
      song = metadata;
      scrollPosTitle = 0;
    } else if (data1 == 0x02){
      artist = metadata;
      scrollPosArtist = 0;
    }
  }
}

void setup() {
  Serial.begin(115200);

  pinMode(b1, INPUT_PULLUP);
  pinMode(b2, INPUT_PULLUP);
  pinMode(b3, INPUT_PULLUP);
  pinmode(b4, INPUT_PULLUP);
  pinMode(b5, INPUT_PULLUP);

  if(!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)){
    Serial.println(F("Failed to start SSD1306 display! Please check wiring or restart the device!"));
    for(;;);
  }

  auto cfg = i2s.defaultConfig();
  cfg.pin_bck = 26;
  cfg.pin_ws = 27;
  cfg.pin_data = 25;
  i2s.begin(cfg);

  a2dp_sink.set_avrc_metadata_callback(avrc_metadata_callback);
  a2dp_sink.start("ESPeaker-V2");

  display.clearDisplay();
  display.setTextSize(1);
  display.setTextCursor(WHITE);
  display.setCursor(0, 0);
}

bool isPlaying = true;
int vol = 50;
int previousVol = 0;

void loop() {
  updateInfo();

  if (previousvol != vol){
    a2dp_sink.set_volume(vol);
    previousvol = vol;
  }

  if (digitalRead(button1) == LOW){
    vol += 5;
  }

  if (digitalRead(button2) == LOW){
    a2dp_sink.previous();
  }

  if(digitalRead(button3) == LOW){
    playing = !playing;
    if (playing){
      a2dp_sink.play();
    } else {
      a2dp_sink.pause();
    }
  }

  if (digitalRead(button4) == LOW){
    a2dp_sink.next();
  }

  if (digitalRead(button5) == LOW){
    vol -= 5;
  }

  if (vol > 150){
    vol = 150;
  }

  if (vol < 0){
    vol = 0;
  }

  vol = constrain(vol, 0, 150);

  delay(400);
}
