    # 04 — Servo + Ultrasonic Radar Scanner

Sweeps an SG90 servo 0°–180° with the HC-SR04 mounted on top, printing
`angle,distance` pairs over Serial. Open the Arduino IDE's **Serial Plotter**
(Tools → Serial Plotter) while it runs to watch a live sweep graph — a simple version
of the classic "Arduino radar" project.

## Parts used
- Arduino Uno R3
- SG90 micro servo
- HC-SR04 ultrasonic sensor
- Breadboard, jumper wires

## Libraries
- `Servo` (built into Arduino IDE, no install needed)

## Wiring

| HC-SR04 | Arduino Uno |
|---|---|
| VCC | 5V |
| GND | GND |
| TRIG | D9 |
| ECHO | D10 |

| SG90 servo | Arduino Uno |
|---|---|
| Signal (orange/yellow) | D6 |
| VCC (red) | 5V |
| GND (brown/black) | GND |

Mount the HC-SR04 on the servo horn (double-sided tape or a 3D-printed/cardboard bracket)
so it rotates with the servo.

> Note: a single SG90 can usually be powered straight from the Uno's 5V pin for this project
> since only one is used. If it jitters or resets the board, power it from an external 5V
> supply instead and tie the grounds together.

## How it works
The sketch sweeps the servo one degree at a time, pings the ultrasonic sensor at each
step, and prints `angle,distance_cm` to Serial. The distance formula: sound travels
~343 m/s, so `distance_cm = (echo_time_us / 2) * 0.0343`.

## Upload
Select Board: "Arduino Uno", upload, open Serial Plotter at 9600 baud.
