#include <iostream>
#include "temp_tracker.h"

int main() {
    TempTracker a;
    TempTracker b(42, 25.5, {1, 2, 3});
    TempTracker d(b);
    while (true) {
        int factoryId;
        double temp;
        std::cout << "Enter factoryId and temp: ";
        std::cin >> factoryId >> temp;
        try {
            TempTracker t(factoryId, temp, {});
            std::cout << "Object created ok." << std::endl;
            break;
        }
        catch (const std::string& e) {
            std::cout << "Error: " << e << " — enter data again" << std::endl;
        }
    }
    TempTracker e;
    e = b;
    std::cout << "move operator " << std::endl;
    TempTracker moving = std::move(b);
    moving.print_tracker();


    std::cout << b;
    std::cout << "Name of the class: " << a.class_name << std::endl;
    std::cout << "===================================" << std::endl;
    return 0; 
}