#include <iostream>
#include <string>

// Diagnostic stubs: print the function name without performing any operations.

extern "C" void Debug(bool Enable)
{
    std::cout << "Debug" << std::endl;
}

extern "C" void Set_Paths(std::string Resources)
{
    std::cout << "Set_Paths" << std::endl;
}

extern "C" void Enter(std::string Entity)
{
    std::cout << "Enter" << std::endl;
}

extern "C" void Exit(std::string Entity)
{
    std::cout << "Exit" << std::endl;
}

extern "C" void Think(std::string Entity)
{
    std::cout << "Think" << std::endl;
}

extern "C" void Decide(std::string Entity)
{
    std::cout << "Decide" << std::endl;
}

extern "C" void Event(std::string Entity, std::string Event_Name)
{
    std::cout << "Event" << std::endl;
}

extern "C" void Set(std::string Entity, std::string Key, std::string Value)
{
    std::cout << "Set" << std::endl;
}
