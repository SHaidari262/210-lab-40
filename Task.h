#include <iostream>
using namespace std;
class Task {
    private:
        int id;
        string title;
        string course;
        string dueDate;
        int priority;
        double estimatedTime;
        bool completed;
    public:
        Task(int id, string title, string course, string dueDate, int priority, double estimatedTime, bool completed) {
            this->id = id;
            this->title = title;
            this->course = course;
            this->dueDate = dueDate;
            this->priority = priority;
            this->estimatedTime = estimatedTime;
            this->completed = completed;
        }

        int getId() {
            return id;
        }

        string getTitle() {
            return title;
        }

        string getCourse() {
            return course;
        }

        string getDueDate() {
            return dueDate;
        }

        int getPriority() {
            return priority;
        }

        double getEstimatedTime() {
            return estimatedTime;
        }

        bool isCompleted() {
            return completed;
        }

        void setCompleted(bool completed) {
            this->completed = completed;
        }
};

