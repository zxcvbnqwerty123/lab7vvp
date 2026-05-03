#include "Weather.h"
#include "JsonService.h"

int main() {
    setlocale(LC_ALL, "RU");
    try {
        JsonService js;
        Weather w = js.getWeather("weather.json");
        w.print();
    }
    catch (const std::exception& e) {
        std::cerr << "Ошибка: " << e.what() << std::endl;
    }
}