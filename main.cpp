#include <iostream>
#include <string>

std::string forecast() {
    return "Погода изменилась: пошёл дождь, +14 C";
}

int main() {
    std::cout << "Модуль прогноза погоды (C++)" << std::endl;
    std::cout << forecast() << std::endl;
    return 0;
}
