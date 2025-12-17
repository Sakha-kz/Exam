#ifndef MODULE_H
#define MODULE_H

#include <iostream>
#include <string>
#include "Mediator.h"

class Module {
protected:
    std::string name;
    Mediator* mediator;

public:
    Module(const std::string& name, Mediator* mediator)
        : name(name), mediator(mediator) {}

    std::string GetName() const {
        return name;
    }

    void Send(const std::string& message) {
        mediator->RouteMessage(message, this);
    }

    virtual void Receive(const std::string& message) {
        std::cout << "[" << name << "] получил: " << message << std::endl;
    }

    virtual ~Module() = default;
};

#endif