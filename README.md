# Smart Generator Monitoring System

An Industrial Internet of Things (IIoT) based generator
condition and fuel level monitoring system using ESP32.

## Circuit Diagram

![ESP32 generator monitor with NTC, SW-420, 10 kΩ fuel simulator and 1602 LCD](hardware/diagrams/GeneratorWiring.png)

[Editable SVG](hardware/schematics/GeneratorWiring.svg) · [Printable PDF](docs/GeneratorWiring.pdf)

The 100 kΩ potentiometer simulates fuel level. Connect its outer pins to 3.3 V and ground and its centre wiper to GPIO35.

## Project Objectives

- Monitor generator surface temperature.
- Detect abnormal vibration activity.
- Monitor simulated fuel tank level.
- Calculate available fuel percentage and volume.
- Generate low fuel and abnormal condition alerts.
- Support preventive maintenance.

## Hardware Components

| Component | Specification | ESP32 Pin |
|-----------|---------------|-----------|
| Microcontroller | ESP32 DevKit V1 | - |
| Temperature Sensor | NTC 10K B3950 | GPIO34 |
| Fixed Resistor | 9.73 kOhm | Voltage Divider |
| Vibration Sensor | SW-420 | GPIO19 |
| Fuel Level Simulator | 100K Potentiometer | GPIO35 |
| LCD Display | 1602 I2C | GPIO21, GPIO22 |

## Planned Features

- Real-time temperature monitoring
- Vibration event counting
- Fuel level percentage
- Estimated fuel volume
- Low fuel warning
- LCD display
- Wi-Fi communication
- Fault detection
- Historical data visualization

## Software Technologies

- Arduino C++
- Python
- Tkinter
- SQLite
- HTTP REST API
- JSON

## Development Roadmap

- [ ] V0.1.0 - Temperature monitoring
- [ ] V0.2.0 - Vibration monitoring
- [ ] V0.3.0 - Fuel level monitoring
- [ ] V0.4.0 - Sensor and LCD integration
- [ ] V0.5.0 - Fault detection
- [ ] V0.6.0 - Wi-Fi communication
- [ ] V0.7.0 - Monitoring application
- [ ] V0.8.0 - Database integration
- [ ] V0.9.0 - Testing and calibration
- [ ] V1.0.0 - Final release

## Future Improvements

- Physical fuel level sender integration
- Generator runtime monitoring
- Fuel consumption analysis
- Battery voltage monitoring

## Author

Sahan Kaushalya
