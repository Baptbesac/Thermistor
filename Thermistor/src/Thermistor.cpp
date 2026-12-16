#include "Thermistor.h" // Thermistor header file
#include <Arduino.h>    

// Constructor: initialize thermistor parameters

Thermistor::Thermistor(double Rref, double R0, double Beta, unsigned samplingBitsNumber, double Vcc, double T0) {
    this->Rref = Rref;
    this->R0 = R0;
    this->Beta = Beta;
    this->samplingBitsNumber = samplingBitsNumber;
    this->Vcc = Vcc;
    this->T0 = T0;
}

// Calculate temperature from raw ADC value

double Thermistor::getTemperature(double adc, char unit) {

    // Compute temperature in Kelvin using the Beta formula
    double temp = 1 / ((1 / T0) + (1 / Beta) * log((R0 * ((pow(2, samplingBitsNumber) - 1) / adc - 1)) / Rref));

    if (unit == 'C') {
        temp = temp - 273.15; // Convert to Celsius
        return temp;
    } 
    else if (unit == 'F') {
        temp = ((temp - 273.15) * 9 / 5) + 32; // Convert to Fahrenheit
        return temp;
    } 
    else {
        return temp; // Return temperature in Kelvin
    }
}