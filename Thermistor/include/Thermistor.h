const double ZERO_CELSIUS = 273.15; // Offset between Kelvin and Celsius

// Thermistor class definition
class Thermistor
{
    private:
        double Rref, R0, Beta, T0, Vcc; // Circuit and thermistor parameters
        unsigned samplingBitsNumber;    // ADC resolution in bits

    public:
        // Constructor with default parameter values
        Thermistor(double Rref, double R0, double Beta, unsigned samplingBitsNumber = 10, 
                   double Vcc = 5, double T0 = 298.15);
        
        // Calculate temperature ('K' for Kelvin, 'C' for Celsius, 'F' for Fahrenheit)
        double getTemperature(double adc, char unit = 'K');   
};