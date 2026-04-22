Wheel Control
*************

Controle de motor DC usando GPIO no FRDM-MCXN947 com Zephyr RTOS.

Visão Geral
===========

Projeto embarcado desenvolvido em C com Zephyr RTOS para controlar um motor DC
via GPIO. O sinal de controle alterna entre ligado e desligado a cada 2 segundos.

O LED verde onboard pisca junto com o sinal do motor, permitindo visualizar
o estado sem hardware externo.

Hardware
========

- **Placa:** FRDM-MCXN947 (NXP MCX N947, dual-core Cortex-M33)
- **Motor:** Motor DC pequeno
- **Driver:** Transistor BC548 (NPN) — recomendado para compatibilidade com 3.3V
- **Resistor:** 10kΩ (base do transistor)
- **Protoboard** e jumpers

Pinos utilizados
----------------

+--------+----------+-----------------------------+
| Sinal  | GPIO     | Conector                    |
+========+==========+=============================+
| Motor  | P0.29    | Arduino D2 (J3)             |
+--------+----------+-----------------------------+
| LED    | P0.27    | LED verde onboard           |
+--------+----------+-----------------------------+

Circuito
========

.. code-block:: text

   5V ──── Motor ──── Coletor (BC548)
   D2 ──[10kΩ]──── Base    (BC548)
                    Emissor (BC548)
                    │
                   GND

Build e Flash
=============

.. code-block:: bash

   # Build
   west build --board frdm_mcxn947/mcxn947/cpu0 \
     --build-dir wheel_control/build/primary wheel_control

   # Flash
   west flash --runner linkserver \
     --build-dir wheel_control/build/primary

Monitor Serial
==============

.. code-block:: bash

   screen /dev/ttyACM0 115200

Saída esperada:

.. code-block:: console

   Controle de motor iniciado
   Motor LIGADO
   Motor DESLIGADO
   Motor LIGADO
   ...
