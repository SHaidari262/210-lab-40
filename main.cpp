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
int main() {
    // Create a new task
    Task* task1 = new Task(1, "Finish Homework", "Math", "2023-10-01", 1, 2.5, false);
    
    // Create a linked list node for the task
    Node* node1 = nullptr;
    addTask(node1, task1);

    // Display task details
    displayTasks(node1);
   
    // Clean up
    delete task1;
    delete node1;

    return 0;
}