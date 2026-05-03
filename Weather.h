#pragma once
#include <string>
#include<iostream>
class Weather
{
	std::string city; //  Киров
	double lon; // 49.6601
	double lat; // 58.5966
	double temperature; // 5.69
	std::string weather; // дождь
	double windSpeed; // 4.27
	int clouds; // 100
public:
    Weather(std::string c, double lo, double la, double temp, std::string w, double ws, int cl)
        : city(c), lon(lo), lat(la), temperature(temp), weather(w), windSpeed(ws), clouds(cl) {
    }
    void print() const {
        std::cout << "Погода в городе: " << city << std::endl;
        std::cout << "Координаты: (" << lat << ", " << lon << ")" << std::endl;
        std::cout << "Температура: " << temperature << "°C" << std::endl;
        std::cout << "Осадки: " << weather << std::endl;
        std::cout << "Скорость ветра: " << windSpeed << " м/с" << std::endl;
        std::cout << "Облачность: " << clouds << "%" << std::endl;
    }
};

