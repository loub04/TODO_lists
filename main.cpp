#include <iostream>
#include "helper.hpp"

int main() {
    std::cout << "Welcome to your personal TODO list\n\n";

    int choice = 0;
    bool loop = true;

    Helper function;

    function.printMenu();

    while(loop)
    {
        std::cin >> choice;

        switch(choice)
        {
            case 1:
                function.printList();
                function.printMenu();
                break;
            case 2:
                function.addTask();
                function.printMenu();
                break;
            case 3:
                function.checkTask();
                function.printMenu();
                break;
            case 4:
                function.deleteList();
                function.printMenu();
                break;
            case 5:
                function.printMenu();
                break;
            case 6:
                function.writeToFile();
                std::cout << "Have a nice day!!";
                loop = false;
                break;
            default:
            std::cout << "Please enter a valid number\n";
        }
    }

    return 0;
}