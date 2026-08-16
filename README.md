# Smart Pet Feeder

An Arduino/embedded systems-based automatic pet-feeding setup that
dispenses food on a schedule, with remote connectivity via the Blynk
app.

## Features

- **Servo motor-controlled dispensing** — a servo motor mechanism
  controls the release of food.
- **Scheduled/automatic feeding** — the system is designed to dispense
  food automatically at set times, without manual intervention.
- **Controlled portion dispensing** — dispenses the required quantity
  of food per feeding cycle.
- **Blynk app connectivity** — the setup connects to the Blynk IoT
  platform, enabling remote monitoring/control from a mobile app.

## Tech Stack

| Component | Details |
|---|---|
| Microcontroller | Arduino |
| Actuator | Servo motor (food dispensing) |
| Connectivity | Blynk IoT platform |
| Language | C++ (Arduino/`.ino`) |

## Files in This Repo

| File | Description |
|---|---|
| `MinorCode.ino` | Arduino sketch — servo-controlled dispensing logic with Blynk app connectivity |

## How It Works

1. The servo motor is controlled by the Arduino to open/close the
   food dispensing mechanism.
2. Feeding is triggered on a schedule (and/or remotely via the Blynk
   app).
3. A controlled quantity of food is dispensed per cycle, keeping
   portions consistent.

## Getting Started (Hardware Setup)

1. Wire the servo motor and any required sensors to the Arduino as
   per the pin configuration in `MinorCode.ino`.
2. Install the [Blynk library](https://github.com/blynkkk/blynk-library) in the Arduino IDE.
3. Set up a Blynk app project and add your auth token to the sketch.
4. Upload `MinorCode.ino` to your Arduino board.

## Developer

**Yatiksha Goyal** — MCA (AI/ML), Chandigarh University
[LinkedIn](https://linkedin.com/in/yatiksha-goyal-74ab29302) · [GitHub](https://github.com/yatiksha29)
