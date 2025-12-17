#ifndef CENTRAL_MEDIATOR_H
#define CENTRAL_MEDIATOR_H

#include <vector>
#include <iostream>
#include "Mediator.h"
#include "Module.h"

class CentralMediator : public Mediator {
private:
    std::vector<Module*> modules;

public:
    void Register(Module* module) override {
        modules.push_back(module);
        std::cout << "Модуль зарегистрирован: " << module->GetName() << std::endl;
    }

    void RouteMessage(const std::string& message, Module* sender) override {
        for (auto* module : modules) {
            if (module != sender) {
                module->Receive("Из " + sender->GetName() + ": " + message);
            }
        }
    }
};

#endif