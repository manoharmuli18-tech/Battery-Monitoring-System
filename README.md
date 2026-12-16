# Battery-Monitoring-System using ESP32

## Project Overview:-

- This project demonstrates a battery monitoring System using an ESP32 microcontroller. The system allows users to know the health of an battery.
---
## Components Required:-

- ESP32 Development Board (or ESP32 cam module)
- OLED display
- 2 resistors(30k,10k)
- Power Supply (9V)
- Connecting Wires

## Hardware connection:-
- connect OLED_VCC to 3V3 pin
- connect OLED_SDA to D21 pin
- connect OLED_SCL to D22 pin
- connect battery_+ve to D34 pin via voltage divider circuit
- connect all battery(-ve),OLED GND to ESP32 GND pin (for sharing same ground)
- voltage divider circuit connectes as-->battery_+ve to 30k resistor to D34 pin
- another wire from 30k resistor is connected to 10k resistor to ESP_GND pin
  
## Installation:-

- Open the project in Arduino IDE.
- Install Thimcker-AI ESP32 CAM  board support.
- Uploard speed is 115,200
- select port as COM-7
- Connect ESp32 to PC via USB cable (or)TTL adaptor
- compile and Upload code to ESP32
- Power the ESP32

## My Experience:-
- Detailed explanation and my rectified mistakes:-
- https://homeautomationesp32.blogspot.com/2026/12/battery-monitoring-system.html

## Licence:-

This project is licenced under the MIT License.
- see the [LICENSE](LICENSE) file.

---

## About the Developer:-

- **Name:** Venkata Manohar Reddy M
- **Email:** manoharmuli18@gmail.com
- **GitHub:** https://github.com/manoharmuli18-tech
- **LinkedIn:** https://www.linkedin.com/in/muli-manohar-57134a408
- **Portfolio:** https://manoharmuli18-tech.github.io/portifolio/
- **status:-** open to collaboration & freelance automation gigs!

---
---
## Acknowlegments:-
Thanks to the maker community and open source projects for inspiration.
