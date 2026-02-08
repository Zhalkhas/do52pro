# do52pro (YK)

Split keyboard (2x RP2040 Pro Micro), QMK.

## Pins (rappel)
- Split serial 1-fil: GP3
- Rows: GP27, GP8, GP9, GP29, GP7
- Cols: GP6, GP5, GP4, GP2, GP1, GP0
- DPAD D1: GP28 (pull-up interne)

## Build
Depuis la racine QMK:

qmk compile -kb do52pro -km default

## Notes
- config.h force MASTER_LEFT. Change en MASTER_RIGHT si tu branches l'USB sur la moitié droite.
