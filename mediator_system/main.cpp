#include <iostream>
#include "CentralMediator.h"
#include "Module.h"

int main() {
    CentralMediator mediator;

    Module sensor("Датчик", &mediator);
    Module control("Панель управления", &mediator);
    Module motor("Двигатель", &mediator);
    Module display("Дисплей", &mediator);
    Module logger("Журнал", &mediator);
    Module network("Сеть", &mediator);
    Module gps("GPS", &mediator);
    Module camera("Камера", &mediator);
    Module alarm("Сигнализация", &mediator);
    Module storage("Хранилище", &mediator);

    mediator.Register(&sensor);
    mediator.Register(&control);
    mediator.Register(&motor);
    mediator.Register(&display);
    mediator.Register(&logger);
    mediator.Register(&network);
    mediator.Register(&gps);
    mediator.Register(&camera);
    mediator.Register(&alarm);
    mediator.Register(&storage);

    std::cout << "\n Маршрутизация сообщения \n";
    sensor.Send("Температура = 75C");
    control.Send("Активировать охлаждения");

    return 0;
}