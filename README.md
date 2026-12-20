# embedded-temp-monitor

A temperature monitor with a 16x2 character LCD, min/max tracking, a user-set alarm threshold with buzzer, and a button-driven menu.



The project is built in three phases:



Arduino prototype: working version using the Arduino framework

Bare-metal rewrite: same features in C with direct register access (GPIO, ADC, timer interrupts, custom HD44780 LCD driver), no Arduino libraries

Custom PCB: schematic and shield layout in KiCad



Status: In progress

