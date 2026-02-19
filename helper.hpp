#ifndef HELPER_HPP
#define HELPER_HPP

#include <iostream>
#include <string>
#include <vector>
#include <fstream>

#define TASKCHECKED "\033[32m"
#define TASKOPEN "\033[31m"
#define RESET "\033[0m"

struct Task{
    int id;
    std::string todo;
    bool completed;

    Task(int id, std::string todo) : id(id), todo(todo), completed(false) {};
};

class Helper{
    private:
        std::vector<Task> todo;
        int last_id = 0;

    public:
        void printMenu();
        void addTask();
        void checkTask();
        void deleteList();
        void printList();
        void increaseID();
        void writeToFile();
};


#endif