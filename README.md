# Altair-Keymap
Personal keymap for ai03's Altair keyboard.

## Prerequisites
QMK installed on your PC and obviously the keyboard itself.

## Usage tutorial
Before starting you will need to know that it is recommended to always flash the same firmware into both of the keyboard's halfs seperately.

    1. Compile the keyboard's firmware with specified keymp using QMK. 
    2. Put one half of the keyboard into DFU mode. To do so hold QK_BOOT key while connecting your keyboard to the personal computer. If your previous firmware did not have QK_BOOT specified, you will need to use a reboot button underneath the PCB instead. In order to do so you will need to disasemble the keyboard. If done succesfully you will see the keyboard available as a new drive.
    3. Drag and drop the compiled firmware in UF2 format into the keyboard. The keyboard should automatically flash the firmware and reboot.
    4. Repeat the process with the other half of the keyboard. :)

## References
https://ai03.com/projects/altair/
https://docs.qmk.fm/newbs
