#include <iostream>
#include "XmlService.h"

int main() {
    setlocale(LC_ALL, "RU");
    try {
        XmlService xs;
        Weather w = xs.getWeather("weather.xml");
        w.print();
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    return 0;
}