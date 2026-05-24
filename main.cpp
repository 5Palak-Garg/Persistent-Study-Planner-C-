#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

struct Task {
    int id;
    string name;
    bool completed;
};

vector<Task> tasks;

// Load tasks from file
void loadTasks() {
    ifstream file("tasks.txt");

    if (!file) {
        return;
    }

    Task t;
    while (file >> t.id) {
        file.ignore();
        getline(file, t.name);
        file >> t.completed;
        file.ignore();
        tasks.push_back(t);
    }

    file.close();
}

// Save tasks to file
void saveTasks() {
    ofstream file("tasks.txt");

    for (int i = 0; i < tasks.size(); i++) {
        file << tasks[i].id << endl;
        file << tasks[i].name << endl;
        file << tasks[i].completed << endl;
    }

    file.close();
}

// Add new task
void addTask() {
    Task t;

    if (tasks.empty()) {
        t.id = 1;
    } else {
        t.id = tasks.back().id + 1;
    }

    cin.ignore();
    cout << "Enter task name: ";
    getline(cin, t.name);

    t.completed = false;

    tasks.push_back(t);
    saveTasks();

    cout << "Task added successfully.\n";
}

// Display all tasks
void viewTasks() {
    if (tasks.empty()) {
        cout << "No tasks available.\n";
        return;
    }

    cout << "\nTask List:\n";

    for (int i = 0; i < tasks.size(); i++) {
        cout << "ID: " << tasks[i].id << " | ";
        cout << tasks[i].name << " | ";

        if (tasks[i].completed)
            cout << "Completed";
        else
            cout << "Pending";

        cout << endl;
    }
}

// Update task
void updateTask() {
    int id;
    cout << "Enter task ID to update: ";
    cin >> id;

    bool found = false;

    for (int i = 0; i < tasks.size(); i++) {
        if (tasks[i].id == id) {
            cin.ignore();
            cout << "Enter new task name: ";
            getline(cin, tasks[i].name);

            found = true;
            saveTasks();
            cout << "Task updated.\n";
            break;
        }
    }

    if (!found) {
        cout << "Task ID not found.\n";
    }
}

// Delete task
void deleteTask() {
    int id;
    cout << "Enter task ID to delete: ";
    cin >> id;

    bool found = false;

    for (int i = 0; i < tasks.size(); i++) {
        if (tasks[i].id == id) {
            tasks.erase(tasks.begin() + i);
            found = true;
            saveTasks();
            cout << "Task deleted.\n";
            break;
        }
    }

    if (!found) {
        cout << "Task ID not found.\n";
    }
}

// Mark task completed
void markCompleted() {
    int id;
    cout << "Enter task ID to mark completed: ";
    cin >> id;

    bool found = false;

    for (int i = 0; i < tasks.size(); i++) {
        if (tasks[i].id == id) {
            tasks[i].completed = true;
            found = true;
            saveTasks();
            cout << "Task marked as completed.\n";
            break;
        }
    }

    if (!found) {
        cout << "Task ID not found.\n";
    }
}

int main() {
    loadTasks();

    int choice;

    do {
        cout << "\n====== Todo Manager ======\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Update Task\n";
        cout << "4. Delete Task\n";
        cout << "5. Mark Task Completed\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addTask();
                break;
            case 2:
                viewTasks();
                break;
            case 3:
                updateTask();
                break;
            case 4:
                deleteTask();
                break;
            case 5:
                markCompleted();
                break;
            case 6:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice.\n";
        }

    } while (choice != 6);

    return 0;
}