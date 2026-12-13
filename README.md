# Analog Threshold Monitor

A lightweight Arduino utility sketch for reading analog sensors with noise filtering and triggering visual alerts when readings cross a configurable threshold.

## Features
- **Moving Average Filter:** Smooths out noisy analog readings by averaging multiple samples per cycle.
- **Threshold Alerting:** Automatically toggles the onboard LED when sensor values exceed the defined limit.
- **Serial Telemetry:** Outputs real-time sensor values and status states over Serial (`115200` baud).

## Hardware Requirements
- Any standard Arduino-compatible board (Uno, Nano, Mega, etc.)
- Analog sensor or potentiometer connected to `A0`

## Wiring
| Component | Arduino Pin |
| :--- | :--- |
| Sensor Signal | `A0` |
| Sensor VCC | `5V` (or `3.3V`) |
| Sensor GND | `GND` |
| Alert Indicator | `LED_BUILTIN` |

## Usage
1. Clone or download this repository.
2. Open `AnalogThresholdMonitor.ino` in the **Arduino IDE**.
3. Adjust `THRESHOLD_VALUE` if needed (default is `512`).
4. Select your board and port, then click **Upload**.
5. Open the **Serial Monitor** at `115200` baud to view live readings.

## License
This project is licensed under the MIT License. See the `LICENSE` file for details.
