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
- Wired a potentiometer to A0 as a stand in for the temp sensor (TMP36; comes in tomorrow)
- Converted ADC reading to voltage and then to temp reading (in Celsius)
    - voltage = rawValue * 5.0 / 1024.0 (10 bit ADC, 5V reference from arduino)
    - temp = (voltage - 0.5) * 100 (subtracted 0.5 because TMP36 is at 0.5V at 0 degrees C)
- LCD now shows "Temp:" on line 1, with the temperature reading on line 2
- Bug: leftover characters when the number got shorter. Fixed by adding spaces after "C".

## Dec 22, 2026
- Added comments to code explaining the conversion formula
- Added "Temp:" and "Voltage:" to serial print for clarity
- Swapped potentiometer stand in for TMP36
- Room Reading: 20.80 degrees celsius at 0.71V
- Noise without averaging: about 19-21 degrees celsius (No 100nF cap installed yet)
- Pinch test: rose to 24-25 degrees celsius 