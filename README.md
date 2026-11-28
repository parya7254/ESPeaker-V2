# ESPeaker-V2

<img width="923" height="775" alt="image" src="https://github.com/user-attachments/assets/16228bad-da89-4e1a-9ee2-989fc304acc4" />

ESPeaker-V2 is an ESP32-powered Bluetooth speaker that features a powered wall dock! It also features stereo room-filling sound (and surround level sound for one person) and an extra bass design! This is based off of the ESPeaker V1, which did not have a PCB. This new version is thought out through the failiures of the first version to deliver amazing sound quality with punchy bass. There are 5 buttons on there so easily control your music and also a SSD1306 OLED display (128x64) to view your music at a glance!

# How the Design Works:
### Now, some people may be wondering how the speaker claims to have "extra bass" and how that is determined by the design. Well, this section will answer your question!
First of all, speakers make sound by vibrating the air many times a second and those air vibrations move your eardrums back and forth, causing you to hear sound! Now, the outer part of the speaker is not the only part that vibrates, the stem also vibrates! Now, while thinking about this, I decided to make the interior chamber have a hybrid design: to both keep the parts and to also deliver more bass. It does this by taking the vibrations from the stem, which is connected through a gap from the chamber and the speaker holding, and having the air bounce around and resonate to make a deeper tone. And then there is a hole in the back of the speaker where the bass would escape and bounce from the back, therefore filling the room with more bass. Now, in the dock, I have also thought about this as well, so there is a speaker mesh on the bottom and also lines on the sides so that the bass can escape. And for powering the speaker while it is on the dock, there are magnetic pogo pins located one both the dock and the speaker, and when the speaker is docked, they will be used to power it instead of the USB-C port, with is much more breakable in this scenario.

### How does it fill the room with sound or give one person surround sound?
When you look at the speaker, you see that the speaker arms are angled, this is for a reason, sound will bounce around the room and not just go straight, therefore filling the room with sound. And if this speaker is only being used by one person, the angled design will deliver a more separated left/right stereo audio channel, where the channels do not blend, immersing the user with audio on both sides. For this, supported stereo audio must be played.

# Usage Instructions:
1. To use this speaker, power it on with a USB-C cable from the back, or power the dock from the USB port on the bottom and then dock the speaker. The OLED should light up.
2. Then, navigate to your phone's Bluetooth settings, and then connect to the ESPeaker-V2 device.
3. Play some music and enjoy!

# PCB and Schematic Pictures:

|<img width="2160" height="1326" alt="PCB_ESPeaker-V2-PCB_2026-11-28" src="https://github.com/user-attachments/assets/e036e0f1-106f-477d-ae6d-c7272929d63c" />|<img width="2390" height="1672" alt="SCH_ESPeaker-V2-Schematic_1-ESPeaker-V2-Schematic_2026-11-28" src="https://github.com/user-attachments/assets/7b70f8f4-df1e-481d-b834-c7f51aa4858c" />|
|-|-|

# Assembly Instructions:
### Speaker Assembly instructions:
1. Solder wires to both of the speakers
2. Feed the wire through the hole in the speaker holes in the enclosure and then glue the speaker to the inside and put that to the side
3. Solder/Connect wires to the SSD1306 OLED display, the buttons, and the magnetic pogo pin connectors
4. Feed the button wires through the hole and secure the buttons on the top part
5. Connect wires to the PCB to their respective markings (header pins might make repairing/fixing easier in the future)
6. Screw in the SSD1306 Display using M2 screws
7. Secure the PCB to the enclosure using M2 screws
9. Secure the top part to the bottom using M2 screws
10. Enjoy!!

### Dock Assembly Instructions:
1. Attach the USB-C port module to the bottom hole in the case, it should snap in
2. Solder the wires from the port to the respective pins on the magnetic pogo pin connector
3. feed the magnetic pogo pin connector through the plate and then to the part where the speaker is actually mounted before seating it there
4. Screw the three parts together through the aligned holes
5. Enjoy your dock!!
