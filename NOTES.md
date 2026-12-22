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
- Noise without averaging: about 19-21 degrees celsius watching by eye (No 100nF cap installed yet)
- Pinch test: rose to 24-25 degrees celsius 

| Version | Range | Average |
|---------|-------|---------|
| No Averaging | 4.40°C | 19.89°C |
| Averaging, trial 1 | 0.73°C | 20.07°C |
| Averaging, delay (2) | 0.78°C | 20.09°C |
| Averaging, trial 2 | 0.88°C | 20.02°C |

- Averaging works by getting 10 readings added together and dividing that by 10.0 to store it as a float variable
- Tested effectiveness by grabbing 13-18 data points and comparing how precise each version is
- Averaging cut the range from 4.40°C to under 1.00°C; delay(2) had no substantial effect so it was cut
- Sensor is not calibrated so averaging improved precision, accuracy cannot be determined
- Bugs: 
    1. The counter and total were the same variable so the loop ran 0 times
    - Fix : using rawValue instead of a separate counting variable failed the <= 9 condition so it skipped the loop, a separate counting variable was put in place instead
    2. sum = rawValue + i didn't accumulate
    - Fix : i is the counting variable, so it would only add 0,1,2,etc. Switched i with sum so it did not overwrite the old total
    3. rawValue did not exist outside the loops scope
    - Fix : After grabbing the cumulative sum, a separate "average" was written outside the braces to be divided and displayed