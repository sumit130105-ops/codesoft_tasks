#include <iostream>
#include <string>
#include <vector>

struct Task {
    std::string name;
    bool completed = false;
};

void viewTasks(const std::vector<Task>& tasks) {
    if (tasks.empty()) {
        std::cout << "\nYour to-do list is empty.\n";
        return;
    }

    std::cout << "\n--- To-Do List ---\n";

    for (size_t i = 0; i < tasks.size(); i++) {
        std::cout << i + 1 << ". ["
                  << (tasks[i].completed ? "Completed" : "Pending")
                  << "] " << tasks[i].name << "\n";
    }
}

int main() {
    std::vector<Task> tasks;
    int choice;

    do {
        std::cout << "\n--- To-Do List Manager ---\n";
        std::cout << "1. Add task\n";
        std::cout << "2. View tasks\n";
        std::cout << "3. Mark task as completed\n";
        std::cout << "4. Remove task\n";
        std::cout << "5. Exit\n";
        std::cout << "Choose an option: ";
        std::cin >> choice;

        if (choice == 1) {
            Task newTask;

            std::cout << "Enter the task: ";
            std::getline(std::cin >> std::ws, newTask.name);

            tasks.push_back(newTask);
            std::cout << "Task added.\n";
        }
        else if (choice == 2) {
            viewTasks(tasks);
        }
        else if (choice == 3) {
            viewTasks(tasks);

            if (!tasks.empty()) {
                int taskNumber;
                std::cout << "Enter task number to complete: ";
                std::cin >> taskNumber;

                if (taskNumber >= 1 && taskNumber <= tasks.size()) {
                    tasks[taskNumber - 1].completed = true;
                    std::cout << "Task marked as completed.\n";
                } else {
                    std::cout << "Invalid task number.\n";
                }
            }
        }
        else if (choice == 4) {
            viewTasks(tasks);

            if (!tasks.empty()) {
                int taskNumber;
                std::cout << "Enter task number to remove: ";
                std::cin >> taskNumber;

                if (taskNumber >= 1 && taskNumber <= tasks.size()) {
                    tasks.erase(tasks.begin() + taskNumber - 1);
                    std::cout << "Task removed.\n";
                } else {
                    std::cout << "Invalid task number.\n";
                }
            }
        }
        else if (choice != 5) {
            std::cout << "Invalid option.\n";
        }

    } while (choice != 5);

    std::cout << "Goodbye!\n";
    return 0;
}