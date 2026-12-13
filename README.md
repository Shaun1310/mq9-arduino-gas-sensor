# MQ-9 Gas Sensor with Arduino Uno and I²C LCD

Lab project for *Programming Using a Microcontroller*, Department of
Physics, Cochin University of Science and Technology (CUSAT).

An MQ-9 gas sensor module is read by an Arduino Uno. The analogue value
is classified into four demonstration levels (GOOD, MODERATE, POOR,
DANGEROUS) and shown on a 16×2 I²C LCD and the Serial Monitor.

## Block diagram

![Block diagram of the MQ-9 gas sensor interfaced with Arduino Uno and I²C LCD](images/block-diagram.png)# MQ-9 Gas Sensor with Arduino Uno and I²C LCD

Lab project for *Programming Using a Microcontroller*, Department of
Physics, Cochin University of Science and Technology (CUSAT).

An MQ-9 gas sensor module is read by an Arduino Uno. The analogue value
is classified into four demonstration levels (GOOD, MODERATE, POOR,
DANGEROUS) and shown on a 16×2 I²C LCD and the Serial Monitor.

## Block diagram

![Block diagram of the MQ-9 gas sensor interfaced with Arduino Uno and I²C LCD](images/block-diagram.png)

## Hardware

- Arduino Uno
- MQ-9 gas sensor module
- 16×2 LCD with I²C backpack (address `0x27`)
- Breadboard, jumper wires, USB cable
- Computer with the Arduino IDE

## Wiring

| MQ-9 module | Arduino Uno |
|-------------|-------------|
| VCC | 5 V |
| GND | GND |
| AO | A0 |
| DO | not connected |

| I²C LCD | Arduino Uno |
|---------|-------------|
| VCC | 5 V |
| GND | GND |
| SDA | A4 |
| SCL | A5 |

All components share a common ground.

![Pin identification and connection details](images/pin-diagram.png)

## How it works

The MQ-9 has a tin dioxide (SnO₂) sensing element whose resistance
changes with the surrounding gas (CO, methane, LPG). The Uno's 10-bit
ADC converts the module's analogue output to a value from 0 to 1023.
The sketch reads A0 once per second, shows the value on the LCD, prints
it to the Serial Monitor (9600 baud), and maps it to a level:

| Reading | LCD indication |
|---------|----------------|
| < 300 | GOOD |
| 300 – 499 | MODERATE |
| 500 – 699 | POOR |
| ≥ 700 | DANGEROUS |

The level names are demonstration labels for the lab. They are not an
air-quality rating.

## Results

Lighter gas was released near the sensor under laboratory supervision.

| Condition | Reading | Indication |
|-----------|---------|------------|
| Ambient | 287 | GOOD |
| Lighter emission | 496 | MODERATE |
| Lighter emission | 615 | POOR |
| Lighter emission | 775 | DANGEROUS |

## Important limitations

- Readings are the sensor's **analogue response**, not gas
  concentrations in ppm.
- The thresholds are demonstration values. They are **not calibrated
  air-quality or gas-safety limits**.
- The MQ-9 responds to CO and combustible gases (methane, LPG). It does
  not measure overall air quality.
- Do not use this build for real safety monitoring.
- Response depends on gas type, temperature, humidity and warm-up time.
- The MQ-9 heater needs several minutes to stabilise, but the sketch
  only waits 3 seconds at start-up. Early readings are unreliable (see
  Getting started, step 5).
- Each reading is a single sample with no averaging, so values can
  fluctuate.

## Getting started

1. Wire the circuit as shown above.
2. Install the **LiquidCrystal I2C** library from the Arduino Library
   Manager (Sketch → Include Library → Manage Libraries).
3. Open `src/mq9_gas_sensor/mq9_gas_sensor.ino` in the Arduino IDE.
4. Select the board (Arduino Uno) and port, then upload.
5. Power the circuit and let the sensor warm up for several minutes
   before taking readings. Ambient readings drift downward as it
   stabilises.
6. Open the Serial Monitor at 9600 baud to see the readings
   (`MQ-9 Reading: <value>`).

## Troubleshooting

- **LCD stays blank:** change the address `0x27` to `0x3F` in the sketch,
  or run an I²C scanner. Adjust the contrast potentiometer on the
  backpack.
- **Readings stuck at 0 or 1023:** check the AO wire is on A0 and that
  VCC and GND are connected.
- **Readings keep changing at rest:** wait for the sensor to warm up and
  keep it away from draughts.

## Possible improvements

- Longer warm-up period with a countdown on the LCD
- Average several samples per reading
- Record a clean-air baseline at start-up
- Hysteresis around the thresholds to stop flicker
- Convert the reading to ppm using the datasheet Rs/R0 curve
- Use the DO pin, a buzzer or an LED as an alarm

## Repository structure

```
├── README.md
├── LICENSE
├── src/mq9_gas_sensor/mq9_gas_sensor.ino
├── report/shaun_ardino.pdf
└── images/
    ├── block-diagram.png
    └── pin-diagram.png
```

## Authors

Anjana Jayaraman, Anupama P, Diya Susan Jacob, Shaun Shoby

Submitted to Dr. Vineeth Mohanan.

## License

Released under the MIT License.

## Hardware

- Arduino Uno# MQ-9 Gas Sensor with Arduino Uno and I²C LCD

Lab project for *Programming Using a Microcontroller*, Department of
Physics, Cochin University of Science and Technology (CUSAT).

An MQ-9 gas sensor module is read by an Arduino Uno. The analogue value
is classified into four demonstration levels (GOOD, MODERATE, POOR,
DANGEROUS) and shown on a 16×2 I²C LCD and the Serial Monitor.

## Block diagram

![Block diagram of the MQ-9 gas sensor interfaced with Arduino Uno and I²C LCD](images/block-diagram.png)

## Hardware

- Arduino Uno
- MQ-9 gas sensor module
- 16×2 LCD with I²C backpack (address `0x27`)
- Breadboard, jumper wires, USB cable
- Computer with the Arduino IDE

## Wiring

| MQ-9 module | Arduino Uno |
|-------------|-------------|
| VCC | 5 V |
| GND | GND |
| AO | A0 |
| DO | not connected |

| I²C LCD | Arduino Uno |
|---------|-------------|
| VCC | 5 V |
| GND | GND |
| SDA | A4 |
| SCL | A5 |

All components share a common ground.

![Pin identification and connection details](images/pin-diagram.png)

## How it works

The MQ-9 has a tin dioxide (SnO₂) sensing element whose resistance
changes with the surrounding gas (CO, methane, LPG). The Uno's 10-bit
ADC converts the module's analogue output to a value from 0 to 1023.
The sketch reads A0 once per second, shows the value on the LCD, prints
it to the Serial Monitor (9600 baud), and maps it to a level:

| Reading | LCD indication |
|---------|----------------|
| < 300 | GOOD |
| 300 – 499 | MODERATE |
| 500 – 699 | POOR |
| ≥ 700 | DANGEROUS |

The level names are demonstration labels for the lab. They are not an
air-quality rating.

## Results

Lighter gas was released near the sensor under laboratory supervision.

| Condition | Reading | Indication |
|-----------|---------|------------|
| Ambient | 287 | GOOD |
| Lighter emission | 496 | MODERATE |
| Lighter emission | 615 | POOR |
| Lighter emission | 775 | DANGEROUS |

## Important limitations

- Readings are the sensor's **analogue response**, not gas
  concentrations in ppm.
- The thresholds are demonstration values. They are **not calibrated
  air-quality or gas-safety limits**.
- The MQ-9 responds to CO and combustible gases (methane, LPG). It does
  not measure overall air quality.
- Do not use this build for real safety monitoring.
- Response depends on gas type, temperature, humidity and warm-up time.
- The MQ-9 heater needs several minutes to stabilise, but the sketch
  only waits 3 seconds at start-up. Early readings are unreliable (see
  Getting started, step 5).
- Each reading is a single sample with no averaging, so values can
  fluctuate.

## Getting started

1. Wire the circuit as shown above.
2. Install the **LiquidCrystal I2C** library from the Arduino Library
   Manager (Sketch → Include Library → Manage Libraries).
3. Open `src/mq9_gas_sensor/mq9_gas_sensor.ino` in the Arduino IDE.
4. Select the board (Arduino Uno) and port, then upload.
5. Power the circuit and let the sensor warm up for several minutes
   before taking readings. Ambient readings drift downward as it
   stabilises.
6. Open the Serial Monitor at 9600 baud to see the readings
   (`MQ-9 Reading: <value>`).

## Troubleshooting

- **LCD stays blank:** change the address `0x27` to `0x3F` in the sketch,
  or run an I²C scanner. Adjust the contrast potentiometer on the
  backpack.
- **Readings stuck at 0 or 1023:** check the AO wire is on A0 and that
  VCC and GND are connected.
- **Readings keep changing at rest:** wait for the sensor to warm up and
  keep it away from draughts.

## Possible improvements

- Longer warm-up period with a countdown on the LCD
- Average several samples per reading
- Record a clean-air baseline at start-up
- Hysteresis around the thresholds to stop flicker
- Convert the reading to ppm using the datasheet Rs/R0 curve
- Use the DO pin, a buzzer or an LED as an alarm

## Repository structure

```
├── README.md
├── LICENSE
├── src/mq9_gas_sensor/mq9_gas_sensor.ino
├── report/shaun_ardino.pdf
└── images/
    ├── block-diagram.png
    └── pin-diagram.png
```

## Authors

Shaun Shoby

Submitted to Dr. Vineeth Mohanan.

## License

Released under the MIT License.
