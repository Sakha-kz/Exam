#ifndef MEDIATOR_H
#define MEDIATOR_H

#include <string>

class Module;

class Mediator {
public:
    virtual void Register(Module* module) = 0;
    virtual void RouteMessage(const std::string& message, Module* sender) = 0;
    virtual ~Mediator() = default;
};

#endif