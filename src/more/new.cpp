#include <iostream>

class Sensor {
    private:
    int temperature = 28;

    friend class display;

    public:
};

class display {
    private:
    public:

    void showTemperature (Sensor& obj) {
        std::cout << "Temperature:" << obj.temperature << " °C \n";
    }

};

int main() {

    Sensor greenhouseSensor;
    display greenhouseDisplay;
    greenhouseDisplay.showTemperature(greenhouseSensor);


}

