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

