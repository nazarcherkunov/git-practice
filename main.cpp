#include <iostream>
#include <string>
#include "hello.h" // Додали заголовний файл

int main() {
    std::string user_name = "Назар"; // Використовуємо ваше ім'я
    print_hello(user_name); // Викликаємо нову функцію
    return 0;
}