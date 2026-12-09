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
int main() {
    // Create a new task
    Task* task1 = new Task(1, "Finish Homework", "Math", "2023-10-01", 1, 2.5, false);
    
    // Create a linked list node for the task
    Node* node1 = nullptr;
    addTask(node1, task1);

    // Display task details
    cout << "Task ID: " << node1->task->getId() << endl;
    cout << "Title: " << node1->task->getTitle() << endl;
    cout << "Course: " << node1->task->getCourse() << endl;
    cout << "Due Date: " << node1->task->getDueDate() << endl;
    cout << "Priority: " << node1->task->getPriority() << endl;
    cout << "Estimated Time: " << node1->task->getEstimatedTime() << endl;
    cout << "Completed: " << (node1->task->isCompleted() ? "Yes" : "No") << endl;

    // Clean up
    delete task1;
    delete node1;

    return 0;
}