MQ-9 Gas Sensor with Arduino Uno and I²C LCD
Arduino Uno gas sensor using an MQ-9 module and a 16×2 I²C LCD. Reads the analogue output on A0, classifies it as GOOD, MODERATE, POOR or DANGEROUS using demo thresholds, and shows it on the LCD and Serial Monitor. CUSAT Physics lab project.
# MQ-9 Gas Sensor with Arduino Uno and I²C LCD

Lab project for *Programming Using a Microcontroller*, Department of
Physics, Cochin University of Science and Technology.

An MQ-9 gas sensor module is read by an Arduino Uno. The analogue value
is classified into four levels and shown on a 16×2 I²C LCD and the
Serial Monitor.

## Hardware

- Arduino Uno
- MQ-9 gas sensor module
- 16×2 LCD with I²C backpack (address `0x27`)
- Breadboard, jumper wires, USB cable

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

## How it works

The MQ-9 has a tin dioxide (SnO₂) sensing element whose resistance
changes with the surrounding gas (CO, methane, LPG). The Uno's 10-bit
ADC converts the module's analogue output to a value from 0 to 1023.

| Reading | LCD indication |
|---------|----------------|
| < 300 | GOOD |
| 300 – 499 | MODERATE |
| 500 – 699 | POOR |
| ≥ 700 | DANGEROUS |

## Results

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
- Do not use this build for real safety monitoring.
- Response depends on gas type, temperature, humidity and warm-up time.

## Getting started

1. Wire the circuit as shown above.
2. Install the **LiquidCrystal I2C** library from the Arduino Library
   Manager.
3. Open `src/mq9_gas_sensor/mq9_gas_sensor.ino` in the Arduino IDE.
4. Select the board (Arduino Uno) and port, then upload.
5. Let the sensor warm up before taking readings.
6. If the LCD stays blank, change the address `0x27` to `0x3F` or run an
   I²C scanner.

## Repository structure

```
├── README.md
├── src/mq9_gas_sensor/mq9_gas_sensor.ino
├── report/ARDUINO_GROUP_10.pdf
├── images/          # block diagram, pin diagram, setup photo
└── LICENSE
```

## Authors

Anjana Jayaraman, Anupama P, Diya Susan Jacob, Shaun Shoby

Submitted to Dr. Vineeth Mohanan.

## License

Released under the MIT License.
