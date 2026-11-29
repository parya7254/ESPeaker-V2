# ESPeaker-V2

<img width="923" height="775" alt="image" src="https://github.com/user-attachments/assets/16228bad-da89-4e1a-9ee2-989fc304acc4" />

The ESPeaker-V2 is an ESP32-powered Bluetooth speaker that features a powered wall dock! It also features stereo room-filling sound (and surround level sound for one person) and an extra bass design! This is based off of the ESPeaker V1, which did not have a PCB. This new version is thought out through the failures of the first version to deliver amazing sound quality with punchy bass. There are 5 buttons on there so easily control your music and also a SSD1306 OLED display (128x64) to view your music at a glance!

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

# BOM:

| No. | Quantity | Comment | Designator | Footprint | Value | Manufacturer Part | Manufacturer | Supplier Part | Supplier | LCSC Price | JLCPCB Price/Other Source Price | JLCPCB Stock | LCSC Stock | Link |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| 1 | 3 | 10uF | C1,C6,C8 | C0603 | 10uF | CC0603KRX5R6BB106 | YAGEO(国巨) | C326057 | LCSC |  | 0.0275 | 43907 |  | [Link](https://www.lcsc.com/search?q=C326057) |
| 2 | 1 | 22uF | C2 | C0603 | 22uF | CL10A226MQ8NRNE | SAMSUNG(三星) | C159801 | LCSC |  | 0.0044 | 3058383 |  | [Link](https://www.lcsc.com/search?q=C159801) |
| 3 | 4 | 100nF | C3,C4,C5,C7 | C0402 | 100nF | CC0402KRX7R7BB104 | YAGEO(国巨) | C60474 | LCSC |  | 0.0006 | 4044776 |  | [Link](https://www.lcsc.com/search?q=C60474) |
| 4 | 1 | 1uF | C9 | C0603 | 1uF | CC0603KRX7R9BB105 | YAGEO(国巨) | C559769 | LCSC |  | 0.0053 | 343701 |  | [Link](https://www.lcsc.com/search?q=C559769) |
| 5 | 1 | NSR0320MW2T1G | D1 | SOD-323_L1.7-W1.3-LS2.5-RD |  | NSR0320MW2T1G | DOWO(东沃) | C27636117 | LCSC |  | 0.0028 | 29745 |  | [Link](https://www.lcsc.com/search?q=C27636117) |
| 6 | 1 | 2011-1X04G00SB | H1 | HDR-TH_4P-P2.54-V-M |  | 2011-1X04G00SB | WingTAT(格林柏) | C49569627 | LCSC |  | 0.003 | 97 |  | [Link](https://www.lcsc.com/search?q=C49569627) |
| 7 | 3 | PZ254V-11-02P | H2,H3,H4 | HDR-TH_2P-P2.54-V-M |  | PZ254V-11-02P | XFCN(兴飞) | C492401 | LCSC |  | 0.0025 | 849513 |  | [Link](https://www.lcsc.com/search?q=C492401) |
| 8 | 2 | PZ254V-11-05P | H5,H6 | HDR-TH_5P-P2.54-V-M |  | PZ254V-11-05P | XFCN(兴飞) | C492404 | LCSC |  | 0.0046 | 174503 |  | [Link](https://www.lcsc.com/search?q=C492404) |
| 9 | 2 | BSS138 | Q1,Q2 | SOT-23-3_L2.9-W1.6-P1.90-LS2.8-BR |  | BSS138 | onsemi(安森美) | C52895 | LCSC |  | 0.0107 | 78749 |  | [Link](https://www.lcsc.com/search?q=C52895) |
| 10 | 2 | 5.1kΩ | R1,R2 | R0402 | 5.1kΩ | FRC0402J512 TS | FOJAN(富捷) | C2906948 | LCSC |  | 0.0001 | 34601472 |  | [Link](https://www.lcsc.com/search?q=C2906948) |
| 11 | 2 | 10kΩ | R3,R4 | R0402 | 10kΩ | FRC0402F1002TS | FOJAN(富捷) | C2906861 | LCSC |  | 0.0002 | 39043139 |  | [Link](https://www.lcsc.com/search?q=C2906861) |
| 12 | 2 | 100kΩ | R5,R6 | R0402 | 100kΩ | FRC0402J104 TS | FOJAN(富捷) | C2906883 | LCSC |  | 0.0001 | 14683940 |  | [Link](https://www.lcsc.com/search?q=C2906883) |
| 13 | 1 | 10.2kΩ | R7 | R0603 | 10.2kΩ | FRC0603F1022TS | FOJAN(富捷) | C2933125 | LCSC |  | 0.0003 | 611351 |  | [Link](https://www.lcsc.com/search?q=C2933125) |
| 14 | 1 | 200kΩ | R8 | R0402 | 200kΩ | FRC0402F2003TS | FOJAN(富捷) | C2906866 | LCSC |  | 0.0002 | 8084389 |  | [Link](https://www.lcsc.com/search?q=C2906866) |
| 15 | 2 | 10kΩ | R9,R10 | R0603 | 10kΩ | RC0603FR-0710KL | YAGEO(国巨) | C98220 | LCSC |  | 0.0003 | 6702537 |  | [Link](https://www.lcsc.com/search?q=C98220) |
| 16 | 2 | HX 3x4x2-2P-1.6N TACTILE SWITCH | SW1,SW2 | KEY-SMD_L4.0-W3.0-LS4.9-1 |  | HX 3x4x2-2P-1.6N TACTILE SWITCH | hanxia(韩下) | C49234124 | LCSC |  | 0.0038 | 166660 |  | [Link](https://www.lcsc.com/search?q=C49234124) |
| 17 | 2 | MAX98357AETE+T | U1,U2 | TQFN-16_L3.0-W3.0-P0.50-BL-EP1.5 |  | MAX98357AETE+T | ADI(亚德诺)/MAXIM(美信) | C910544 | LCSC |  | 0.1877 | 19974 |  | [Link](https://www.lcsc.com/search?q=C910544) |
| 18 | 1 | 2.4GHz | U3 | WIFIM-SMD_ESP32-WROOM-32-N4 | 2.4GHz | ESP32-WROOM-32-N4 | ESPRESSIF(乐鑫) | C82899 | LCSC |  | 0.6712 | 1571 |  | [Link](https://www.lcsc.com/search?q=C82899) |
| 19 | 1 | CH340C | U4 | SOP-16_L10.0-W3.9-P1.27-LS6.0-BL |  | CH340C | WCH(南京沁恒) | C84681 | LCSC |  | 0.0822 | 74897 |  | [Link](https://www.lcsc.com/search?q=C84681) |
| 20 | 1 | AMS1117-3.3 | U5 | SOT-223-4_L6.5-W3.5-P2.30-LS7.0-BR |  | AMS1117-3.3 | UMW(友台半导体) | C347222 | LCSC |  | 0.0073 | 1048168 |  | [Link](https://www.lcsc.com/search?q=C347222) |
| 21 | 1 | MC-403L68-Z20 | USB1 | USB-C-SMD_MC-403L68-Z20 |  | MC-403L68-Z20 | HANBO(汉博) | C47326497 | LCSC |  | 0.0106 | 11506 |  | [Link](https://www.lcsc.com/search?q=C47326497) |
| 22 | 5 (MOQ) | PCBs | - | - | - | - | JLCPCB | - | JLCPCB | - | $6.65 | - | - | [Link](https://jlcpcb.com/) |
| 23 | 5 (MOQ) | PCBs | - | - | - | - | JLCPCB | - | JLCPCB | - | $6.65 | - | - | [Link](https://jlcpcb.com/) |
| 24 | 1 | Matte Black Filament for 3D Printing | - | - | - | - | Geeetech | - | AliExpress | - | $12.99 | - | - | [Link](https://www.aliexpress.us/item/3256812386500026.html) |
| 25 | 1 Set | Dupont Jumper Wires | - | - | - | - | - | - | AliExpress | - | $3.39 | - | - | [Link](https://www.aliexpress.us/item/3256806018854642.html) |
| 26 | 1 | White SSD1306 128x64 OLED Display | - | - | - | - | - | - | AliExpress | - | $2.02 | - | - | [Link](https://www.aliexpress.com/w/wholesale-White-SSD1306-128x64-OLED-Display.html) |
| 27 | 5 Sets | Magnetic Pogo Pin Connectors | - | - | - | - | - | - | AliExpress | - | $6.29 | - | - | [Link](https://www.aliexpress.com/w/wholesale-Magnetic-Pogo-Pin-Connectors.html) |
| 28 | 1 | 5W 4-Ohm Speakers | - | - | - | - | - | - | AliExpress | - | $4.74 | - | - | [Link](https://www.aliexpress.com/w/wholesale-5W-4-Ohm-Speakers.html) |
| 29 | 6 | USB-C port to wire | - | - | - | - | - | - | AliExpress | - | $2.59 | - | - | [Link](https://www.aliexpress.us/item/3256813223720070.html) |
| - | - | Total Cost | - | - | - | - | - | - | - | - | $46.61 | - | - | - |

