#include <iostream>
#include "Task.h"
using namespace std;

struct Node {
    Task* task;
    Node* next;
};

void addTask(Node*& head, Task* task) {
    Node* newNode = new Node();
    newNode->task = task;
    newNode->next = nullptr;

    if (head == nullptr) {
        head = newNode;
    } else {
        Node* current = head;

        while (current->next != nullptr) {
            current = current->next;
        }

        current->next = newNode;
    }
}
void displayTasks(Node* head) {
    Node* current = head;

    while (current != nullptr) {
        cout << "Task ID: " << current->task->getId() << endl;
        cout << "Title: " << current->task->getTitle() << endl;
        cout << "Course: " << current->task->getCourse() << endl;
        cout << "Due Date: " << current->task->getDueDate() << endl;
        cout << "Priority: " << current->task->getPriority() << endl;
        cout << "Estimated Time: " << current->task->getEstimatedTime() << endl;
        cout << "Completed: " << (current->task->isCompleted() ? "Yes" : "No") << endl;
        cout << "--------------------" << endl;

        current = current->next;
    }
}

void removeTask(Node*& head, int id) {
    Node* current = head;
    Node* previous = nullptr;

    while (current != nullptr) {
        if (current->task->getId() == id) {
            if (previous == nullptr) {
                head = current->next;
            } else {
                previous->next = current->next;
            }

            delete current->task;
            delete current;

            cout << "Task removed successfully." << endl;
            return;
        }

        previous = current;
        current = current->next;
    }

    cout << "Task not found." << endl;
}
int main() {
    Node* head = nullptr;

    // Load student tasks
    addTask(head, new Task(1, "Math Homework", "Math", "2026-12-10", 3, 2.5, false));

    addTask(head, new Task(2, "Study Final Exam", "Psychology", "2026-12-11", 5, 3.0, false));

    addTask(head, new Task(3, "Lab 40", "Computer Science", "2026-12-09", 5, 2.0, false));

  
    addTask(head, new Task(4, "Lab 41", "Computer Science", "2026-12-10", 5, 2.0, false));

    addTask(head, new Task(5, "Lab 42", "Computer Science", "2026-12-11", 5, 3.0, false));

    addTask(head, new Task(6, "Practice Speech", "Communication", "2026-12-10", 4, 1.5, false));

    addTask(head, new Task(7, "Review Chapter 12", "Psychology", "2026-12-11", 3, 1.0, false));
    addTask(head, new Task(8, "Review Notes", "Math", "2026-12-12", 3, 1.5, false));

    addTask(head, new Task(9, "Write Essay", "English", "2026-12-13", 4, 2.0, false));
    addTask(head, new Task(10, "Study Derivatives", "Math", "2026-12-14", 4, 2.0, false));
    addTask(head, new Task(11, "Review Integrals", "Math", "2026-12-14", 4, 2.0, false));

    addTask(head, new Task(12, "Practice C++", "Computer Science", "2026-12-11", 5, 2.0, false));

    addTask(head, new Task(13, "Review Linked Lists", "Computer Science", "2026-12-10", 4, 1.5, false));

    addTask(head, new Task(14, "Study Hash Tables", "Computer Science", "2026-12-11", 4, 2.0, false));

    addTask(head, new Task(15, "Speech Reflection", "Communication", "2026-12-12", 3, 1.0, false));

    addTask(head, new Task(16, "Practice Debate", "Communication", "2026-12-13", 3, 1.5, false));

    addTask(head, new Task(17, "Review Chapter 13", "Psychology", "2026-12-11", 4, 2.0, false));

    addTask(head, new Task(18, "Study Memory", "Psychology", "2026-12-12", 3, 1.5, false));

    addTask(head, new Task(19, "Reading Assignment", "English", "2026-12-13", 3, 1.0, false));

    addTask(head, new Task(20, "Grammar Practice", "English", "2026-12-14", 2, 1.0, false)); 

    removeTask(head, 5);
    displayTasks(head);

    // Clean up memory
    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp->task;
        delete temp;
    }

    return 0;
}