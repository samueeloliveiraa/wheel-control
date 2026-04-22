# Wheel Control

DC motor control using Zephyr RTOS on the FRDM-MCXN947 board (NXP).

## Hardware

- **Board:** FRDM-MCXN947 (NXP, dual-core Cortex-M33)
- **Motor:** Small DC motor
- **Driver:** BC548 NPN transistor + 10kΩ resistor

## How it works

Pin **D2** (gpio0 p29) toggles HIGH/LOW every 2 seconds, switching the transistor that drives the motor. The **onboard green LED** blinks in sync to indicate the current state.

## Circuit

```
5V ──── Motor ──── Collector (BC548)
D2 ──[10kΩ]──── Base      (BC548)
                 Emitter   (BC548)
                 │
                GND
```

## Build & Flash

```bash
west build --board frdm_mcxn947/mcxn947/cpu0 \
  --build-dir build/primary .

west flash --runner linkserver \
  --build-dir build/primary
```

## Serial Monitor

```bash
screen /dev/ttyACM0 115200
```

Expected output:

```
Motor control started
Motor ON
Motor OFF
Motor ON
...
```

## Project Structure

```
wheel-control/
├── src/main.c       # Main application code
├── CMakeLists.txt
└── prj.conf         # Zephyr configuration
```
