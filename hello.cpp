#include "hello.h"
#include <iostream>
#include <string>

void print_hello(const std::string& name) {
    std::cout << "Hello, " << name << "! This message is from the hello function." << std::endl;
}