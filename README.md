# Wheel Control

Controle de motor DC com Zephyr RTOS na placa FRDM-MCXN947 (NXP).

## Hardware

- **Placa:** FRDM-MCXN947 (NXP, dual-core Cortex-M33)
- **Motor:** Motor DC pequeno
- **Driver:** Transistor BC548 (NPN) + resistor 10kΩ

## Como funciona

O pino **D2** (gpio0 p29) alterna HIGH/LOW a cada 2 segundos, controlando o transistor que aciona o motor. O **LED verde onboard** pisca junto para indicar o estado.

## Circuito

```
5V ──── Motor ──── Coletor (BC548)
D2 ──[10kΩ]──── Base    (BC548)
                 Emissor (BC548)
                 │
                GND
```

## Build e Flash

```bash
west build --board frdm_mcxn947/mcxn947/cpu0 \
  --build-dir wheel_control/build/primary wheel_control

west flash --runner linkserver \
  --build-dir wheel_control/build/primary
```

## Estrutura

```
wheel_control/
├── src/main.c       # Código principal
├── CMakeLists.txt
└── prj.conf         # Configuração Zephyr
```
