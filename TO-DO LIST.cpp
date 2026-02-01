#include <iostream>
#include <vector>
#include <string>
#include <limits>

struct Task {
    std::string description;
    bool isCompleted;
};

// Function prototypes
void displayMenu();
void addTask(std::vector<Task>& list);
void viewTasks(const std::vector<Task>& list);
void markTaskCompleted(std::vector<Task>& list);
void removeTask(std::vector<Task>& list);

int main() {
    std::vector<Task> todoList;
    int choice;

    while (true) {
        displayMenu();
        std::cin >> choice;

        // Handle non-integer input
        if (std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Invalid input. Please enter a number.\n";
            continue;
        }

        switch (choice) {
            case 1: addTask(todoList); break;
            case 2: viewTasks(todoList); break;
            case 3: markTaskCompleted(todoList); break;
            case 4: removeTask(todoList); break;
            case 5: std::cout << "Goodbye!\n"; return 0;
            default: std::cout << "Invalid choice. Try again.\n";
        }
    }
    return 0;
}

void displayMenu() {
    std::cout << "\n--- TO-DO LIST MANAGER ---\n";
    std::cout << "1. Add Task\n2. View Tasks\n3. Mark Completed\n4. Remove Task\n5. Exit\n";
    std::cout << "Enter choice: ";
}

void addTask(std::vector<Task>& list) {
    std::cin.ignore(); // Clear buffer
    std::cout << "Enter task description: ";
    std::string desc;
    std::getline(std::cin, desc);
    list.push_back({desc, false});
    std::cout << "Task added!\n";
}

void viewTasks(const std::vector<Task>& list) {
    if (list.empty()) {
        std::cout << "\nYour list is empty.\n";
        return;
    }
    std::cout << "\nYOUR TASKS:\n";
    for (size_t i = 0; i < list.size(); ++i) {
        std::cout << i + 1 << ". [" << (list[i].isCompleted ? "X" : " ") << "] " 
                  << list[i].description << "\n";
    }
}

void markTaskCompleted(std::vector<Task>& list) {
    viewTasks(list);
    if (list.empty()) return;
    
    int index;
    std::cout << "Enter task number to mark as completed: ";
    std::cin >> index;
    
    if (index > 0 && index <= list.size()) {
        list[index - 1].isCompleted = true;
        std::cout << "Task updated!\n";
    } else {
        std::cout << "Invalid task number.\n";
    }
}

void removeTask(std::vector<Task>& list) {
    viewTasks(list);
    if (list.empty()) return;

    int index;
    std::cout << "Enter task number to remove: ";
    std::cin >> index;

    if (index > 0 && index <= list.size()) {
        list.erase(list.begin() + (index - 1));
        std::cout << "Task removed!\n";
    } else {
        std::cout << "Invalid task number.\n";
    }
}