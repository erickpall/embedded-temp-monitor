## Dec 20, 2026
- Organized parts into shelf organizer
- Wrote BOM (hardware/BOM.md)
- Ordered TMP36 temperature sensor (missing from starter kit)

## Dec 21, 2026
- Wired 16x2 LCD to Uno in 4-bit mode (RS=D12, E=D11, D4-D7 = D5, D4, D3, D2)
- Contrast set with 10k potentiometer on V0
- Displays "Hello, Erick!" with a seconds counter on line 2
- Bug: screen showed bunch of P/Psi characters. Cause was a typo in the LiquidCrystal pin order in the code; wiring was correct.
- Git lessons: sketch must be saved inside the repo folder
