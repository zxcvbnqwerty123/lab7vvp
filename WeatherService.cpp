#include "Weather.h"
#include"Service.h"
#include "JsonService.h"
#include "XmlService.h"

int main() {
    setlocale(LC_ALL, "RU");
    try {
        JsonService js;
        Weather w1 = js.getWeather("weather.json");
        w1.print();
        XmlService xs;
        Weather w2 = xs.getWeather("weather.xml");
        w2.print();
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    return 0;
}