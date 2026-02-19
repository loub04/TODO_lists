#include "helper.hpp"

void Helper::printMenu()
{
    std::cout << "Choose one of the following actions:\n";
    std::cout << "1. Show Todo List\n";
    std::cout << "2. Add a new Task\n";
    std::cout << "3. Check a specific task\n";
    std::cout << "4. Delete the whole todo list\n";
    std::cout << "5. Show Menu\n";
    std::cout << "6. Terminate Program\n\n";
}

void Helper::addTask()
{
    std::string new_task;
    std::cout << "Your new task: \n > ";
    std::cin.ignore();
    std::getline(std::cin, new_task);
    increaseID();
    todo.emplace_back(last_id, new_task);
    std::cout << "Task:  " << new_task << "  added successfully!\n"; 
}

void Helper::checkTask()
{
    int del = 0;
    std::cout << "Please choose the tasknumber to check: > ";
    std::cin >> del;

    if(del < 0 || del > todo.size())
    {
        std::cout << "This task is not part of your todo list\n";
    }
    else
    {
        todo.at(del - 1).completed = true;
        std::cout << "Task checked\n";
    }
}

void Helper::deleteList()
{
    todo.clear();
    std::cout << "List cleared successfully!\n\n";
    last_id = 0;
}

void Helper::printList()
{
    if(todo.size() == 0)
    {
        std::cout << "You have to add a task first\n";
        return;
    }
    for(int i = 0; i < todo.size(); i++)
    {
        if(todo.at(i).completed == false)
        {
            std::cout << TASKOPEN << i + 1 << ". " << todo.at(i).todo << "\n" << RESET;
        }
        else
        {
            std::cout << TASKCHECKED << i + 1 << ". " << todo.at(i).todo << "\n" << RESET;
        }
    }
    std::cout << "\n";
}

void Helper::increaseID()
{
    last_id += 1;
}

void Helper::writeToFile()
{
    std::ofstream TODOFile("todo.txt");

    for(int i = 0; i < todo.size(); i++)
    {
        if(todo.at(i).completed == true)
        {
            TODOFile << "[X]" << todo.at(i).todo << "\n";
        }
        else
        {
            TODOFile << "[ ]" << todo.at(i).todo << "\n";
        }
    }

    TODOFile.close();
}