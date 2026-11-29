# ESPeaker-V2

<img width="923" height="775" alt="image" src="https://github.com/user-attachments/assets/16228bad-da89-4e1a-9ee2-989fc304acc4" />

The ESPeaker-V2 is an ESP32-powered Bluetooth speaker that features a powered wall dock! It also features stereo room-filling sound (and surround level sound for one person) and an extra bass design! This is based off of the ESPeaker V1, which did not have a PCB. This new version is thought out through the failures of the first version to deliver amazing sound quality with punchy bass. There are 5 buttons on there so easily control your music and also a SSD1306 OLED display (128x64) to view your music at a glance!

# How the Design Works:
### Now, some people may be wondering how the speaker claims to have "extra bass" and how that is determined by the design. Well, this section will answer your question!
First of all, speakers make sound by vibrating the air many times a second and those air vibrations move your eardrums back and forth, causing you to hear sound! Now, the outer part of the speaker is not the only part that vibrates, the stem also vibrates! Now, while thinking about this, I decided to make the interior chamber have a hybrid design: to both keep the parts and to also deliver more bass. 

It does this by taking the vibrations from the stem, which is connected through a gap from the chamber and the speaker holding, and having the air bounce around and resonate to make a deeper tone. And then there is a hole in the back of the speaker where the bass would escape and bounce from the back, therefore filling the room with more bass. Now, in the dock, I have also thought about this as well, so there is a speaker mesh on the bottom and also lines on the sides so that the bass can escape.

And for powering the speaker while it is on the dock, there are magnetic pogo pins located one both the dock and the speaker, and when the speaker is docked, they will be used to power it instead of the USB-C port, with is much more breakable in this scenario.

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

| Product | Price | Quantity/MOQ | Subtotal | Links |
| --- | --- | --- | --- | --- |
| 10uF Capacitor (C326057) | $0.0275 | 3 | $0.0825 | [Link](<https://www.lcsc.com/search?q=C326057&utm_source=chatgpt.com>) |
| 22uF Capacitor (C159801) | $0.0044 | 1 | $0.0044 | [Link](<https://www.lcsc.com/search?q=C159801&utm_source=chatgpt.com>) |
| 100nF Capacitor (C60474) | $0.0006 | 4 | $0.0024 | [Link](<https://www.lcsc.com/search?q=C60474&utm_source=chatgpt.com>) |
| 1uF Capacitor (C559769) | $0.0053 | 1 | $0.0053 | [Link](<https://www.lcsc.com/search?q=C559769&utm_source=chatgpt.com>) |
| NSR0320MW2T1G Diode | $0.0028 | 1 | $0.0028 | [Link](<https://www.lcsc.com/search?q=C27636117&utm_source=chatgpt.com>) |
| 4-Pin Header | $0.003 | 1 | $0.003 | [Link](<https://www.lcsc.com/search?q=C49569627&utm_source=chatgpt.com>) |
| 2-Pin Headers | $0.0025 | 3 | $0.0075 | [Link](<https://www.lcsc.com/search?q=C492401&utm_source=chatgpt.com>) |
| 5-Pin Headers | $0.0046 | 2 | $0.0092 | [Link](<https://www.lcsc.com/search?q=C492404&utm_source=chatgpt.com>) |
| BSS138 MOSFET | $0.0107 | 2 | $0.0214 | [Link](<https://www.lcsc.com/search?q=C52895&utm_source=chatgpt.com>) |
| 5.1kΩ Resistor | $0.0001 | 2 | $0.0002 | [Link](<https://www.lcsc.com/search?q=C2906948&utm_source=chatgpt.com>) |
| 10kΩ Resistor (0402) | $0.0002 | 2 | $0.0004 | [Link](<https://www.lcsc.com/search?q=C2906861&utm_source=chatgpt.com>) |
| 100kΩ Resistor | $0.0001 | 2 | $0.0002 | [Link](<https://www.lcsc.com/search?q=C2906883&utm_source=chatgpt.com>) |
| 10.2kΩ Resistor | $0.0003 | 1 | $0.0003 | [Link](<https://www.lcsc.com/search?q=C2933125&utm_source=chatgpt.com>) |
| 200kΩ Resistor | $0.0002 | 1 | $0.0002 | [Link](<https://www.lcsc.com/search?q=C2906866&utm_source=chatgpt.com>) |
| 10kΩ Resistor (0603) | $0.0003 | 2 | $0.0006 | [Link](<https://www.lcsc.com/search?q=C98220&utm_source=chatgpt.com>) |
| Tactile Switch | $0.0038 | 2 | $0.0076 | [Link](<https://www.lcsc.com/search?q=C49234124&utm_source=chatgpt.com>) |
| MAX98357AETE+T Amplifier | $0.1877 | 2 | $0.3754 | [Link](<https://www.lcsc.com/search?q=C910544&utm_source=chatgpt.com>) |
| ESP32-WROOM-32-N4 | $0.6712 | 1 | $0.6712 | [Link](<https://www.lcsc.com/search?q=C82899&utm_source=chatgpt.com>) |
| CH340C USB-to-Serial | $0.0822 | 1 | $0.0822 | [Link](<https://www.lcsc.com/search?q=C84681&utm_source=chatgpt.com>) |
| AMS1117-3.3 Regulator | $0.0073 | 1 | $0.0073 | [Link](<https://www.lcsc.com/search?q=C347222&utm_source=chatgpt.com>) |
| USB-C Connector | $0.0106 | 1 | $0.0106 | [Link](<https://www.lcsc.com/search?q=C47326497&utm_source=chatgpt.com>) |
| PCBs | $6.65 | 5 (MOQ) | $6.65 | [Link](<https://jlcpcb.com/?utm_source=chatgpt.com>) |
| PCBs | $6.65 | 5 (MOQ) | $6.65 | [Link](<https://jlcpcb.com/?utm_source=chatgpt.com>) |
| Matte Black 3D Printing Filament | $12.99 | 1 | $12.99 | [Link](<https://www.aliexpress.us/item/3256812386500026.html?utm_source=chatgpt.com>) |
| Dupont Jumper Wires | $3.39 | 1 Set | $3.39 | [Link](<https://www.aliexpress.us/item/3256806018854642.html?utm_source=chatgpt.com>) |
| White SSD1306 128x64 OLED Display | $2.02 | 1 | $2.02 | [Link](<https://www.aliexpress.com/w/wholesale-White-SSD1306-128x64-OLED-Display.html?utm_source=chatgpt.com>) |
| Magnetic Pogo Pin Connectors | $6.29 | 5 Sets | $6.29 | [Link](<https://www.aliexpress.com/w/wholesale-Magnetic-Pogo-Pin-Connectors.html?utm_source=chatgpt.com>) |
| 5W 4-Ohm Speakers | $4.74 | 1 | $4.74 | [Link](<https://www.aliexpress.com/w/wholesale-5W-4-Ohm-Speakers.html?utm_source=chatgpt.com>) |
| USB-C Port to Wire | $2.59 | 6 | $2.59 | [Link](<https://www.aliexpress.us/item/3256813223720070.html?utm_source=chatgpt.com>) |
| Total Cost |  |  | $46.61 |  |

