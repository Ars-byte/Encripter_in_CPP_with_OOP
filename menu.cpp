#ifndef MENU_CPP
#define MENU_CPP

#include <iostream>
#include "desencriptator.cpp"
#include "encriptator.cpp"

class Menu : public virtual Encriptator, public Desencriptator {
public:
    void displayMenu() {
        int choice;
        std::string text;
        do {
            std::cout << "Menu:" << std::endl;
            std::cout << "1. Encript text" << std::endl;
            std::cout << "2. Desencript text" << std::endl;
            std::cout << "3. Exit" << std::endl;
            std::cout << "Enter your choice: ";
            std::cin >> choice;
            std::cin.ignore(); // Clear the input buffer
            switch (choice) {
                case 1:
                    std::cout << "Enter text to encript: ";
                    std::getline(std::cin, text);
                    std::cout << "Encripted text: " << encriptator(text) << std::endl;
                    break;
                case 2:
                    std::cout << "Enter text to desencript: ";
                    std::getline(std::cin, text);
                    std::cout << "Desencripted text: " << desencriptator(text) << std::endl;
                    break;
                case 3:
                    std::cout << "Exiting..." << std::endl;
                    break;
                default:
                    std::cout << "Invalid choice. Please try again." << std::endl;
            }
        } while (choice != 3);
    }
};

#endif