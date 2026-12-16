# Thermistor

Thermistor Library

Author: Baptiste BESANCON

Date: December 16 2026


Thermistor is a C++ library for Arduino that converts raw Analog-to-Digital Converter (ADC) readings from athermistor voltage divider into temperature values. It supports output in Kelvin ('K'), Celsius ('C'), and Fahrenheit ('F').

## Wiring Schematic :

<img width="501" height="643" alt="image" src="https://github.com/user-attachments/assets/8d4e2a48-fe1d-4ec8-92e4-cb0fa9d70879" />


T    Temperature measured in Kelvin

T0    Reference temperature of the thermistor in Kelvin

β    Beta associated with the thermistor

Rref    Resistance of the thermistor at the reference temperature

R0    Fixed resistance in series with the thermistor

n    Number of bits in the analogue-to-digital converter

ADC    Digital value read from the analogue input


## EXAMPLE
```cpp

#include <Arduino.h> 

#include "Thermistor.h" // Thermistor header file


Thermistor thermistor(20000, 22000, 3950);  // Create thermistor object (Rref = 20k, R0 = 22k, Beta = 3950)

void setup() {

  pinMode(A0, INPUT);  // Set pin A0 as input
  Serial.begin(9600);  // Start serial communication

}

void loop() {

  int value_ADC = analogRead(A0);        // Read raw value from A0             
  double temp = thermistor.getTemperature(value_ADC, 'C'); // Convert to Celsius
 
  // Print temperature to Serial Monitor
  Serial.print("La temperature est de : ");
  Serial.print(temp);
  Serial.println(" °C ");

 
  delay(5000); // Wait 5 seconds


}
