#include <iostream>
#include <string>
#include <ctime>
using namespace std;

struct Order {
    int id;
    string customer;
    string food;
    int priority;
};

struct Node {
    Order data;
    Node* next;
};

class PriorityQueue {
private:
    Node* head;

public:
    PriorityQueue() {
        head = nullptr;
    }

    bool isEmpty() {
        return head == nullptr;
    }

    void insert(Order order) {
        Node* newNode = new Node;
        newNode->data = order;
        newNode->next = nullptr;

        if (head == nullptr || order.priority < head->data.priority) {
            newNode->next = head;
            head = newNode;
        }
        else {
            Node* current = head;

            while (current->next != nullptr &&
                   current->next->data.priority <= order.priority) {
                current = current->next;
            }

            newNode->next = current->next;
            current->next = newNode;
        }

        cout << "Order " << order.id
             << " inserted with Priority "
             << order.priority << endl;
    }

    void display() {
        Node* current = head;

        cout << "\nPriority Queue:\n";

        while (current != nullptr) {
            cout << "ID: " << current->data.id
                 << " | Customer: " << current->data.customer
                 << " | Food: " << current->data.food
                 << " | Priority: " << current->data.priority
                 << endl;

            current = current->next;
        }
    }

    void serve() {
        if (isEmpty()) {
            cout << "Queue is empty.\n";
            return;
        }

        Node* temp = head;

        cout << "Serving Order: "
             << temp->data.id
             << " | " << temp->data.customer
             << " | Priority: " << temp->data.priority
             << endl;

        head = head->next;
        delete temp;
    }

    ~PriorityQueue() {
        while (head != nullptr) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
};

int main() {
    time_t now = time(0);

    cout << "====================================\n";
    cout << " DATA STRUCTURES AND ALGORITHMS\n";
    cout << " ASSIGNMENT 3\n";
    cout << " Student Name: Maryam Gillani\n";
    cout << " Roll Number: F24-0683\n";
    cout << " Date and Time: " << ctime(&now);
    cout << " FOOD DELIVERY ORDER MANAGEMENT\n";
    cout << "====================================\n";

    PriorityQueue pq;

    Order orders[11] = {
        {8301, "Student One", "Pizza", 2},
        {8302, "Student Two", "Burger", 1},
        {8303, "Student Three", "Pasta", 3},
        {8304, "Student Four", "Biryani", 2},
        {8305, "Student Five", "Sandwich", 1},
        {8306, "Student Six", "Fries", 3},
        {8307, "Student Seven", "Pizza", 2},
        {8308, "Student Eight", "Burger", 1},
        {8309, "Student Nine", "Pasta", 3},
        {8310, "Student Ten", "Biryani", 2},
        {8311, "Student Eleven", "Sandwich", 1}
    };

    cout << "\n1. INSERTING ORDERS ONE BY ONE\n";

    for (int i = 0; i < 11; i++) {
        pq.insert(orders[i]);
        pq.display();
    }

    cout << "\n2. SERVING ORDERS BY PRIORITY\n";

    for (int i = 0; i < 11; i++) {
        pq.serve();
    }

    cout << "\nPriority Queue Practical Completed.\n";

    return 0;
}