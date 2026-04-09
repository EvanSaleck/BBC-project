# BBC-project
BlackBoxCar

## ESP32 Starter

This project is a starter template for the BBC (BlackBoxCar) ESP32 program, built with the [PlatformIO](https://platformio.org/) framework using the Arduino core.

### Requirements

- [Visual Studio Code](https://code.visualstudio.com/) with the [PlatformIO IDE extension](https://marketplace.visualstudio.com/items?itemName=platformio.platformio-ide), **or**
- [PlatformIO Core CLI](https://docs.platformio.org/en/latest/core/index.html)

### Getting Started

1. Open the project folder in VS Code (with PlatformIO IDE installed) or via the PlatformIO CLI.
2. Build the project:
   ```bash
   pio run
   ```
3. Upload to the ESP32 board:
   ```bash
   pio run --target upload
   ```
4. Open the serial monitor to view output:
   ```bash
   pio device monitor
   ```

### Project Structure

```
BBC-project/
├── platformio.ini   # PlatformIO configuration (board, framework, serial speed)
├── src/
│   └── main.cpp     # Main application entry point (setup + loop)
└── README.md
```
