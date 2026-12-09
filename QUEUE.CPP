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

class Queue {
private:
    Node* front;
    Node* rear;
    int count;

public:
    Queue() {
        front = nullptr;
        rear = nullptr;
        count = 0;
    }

    bool isEmpty() {
        return front == nullptr;
    }

    void enqueue(Order order) {
        Node* newNode = new Node;
        newNode->data = order;
        newNode->next = nullptr;

        if (isEmpty()) {
            front = rear = newNode;
        } else {
            rear->next = newNode;
            rear = newNode;
        }

        count++;
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty. No order to remove.\n";
            return;
        }

        Node* temp = front;

        cout << "Removed Order: " << temp->data.id
             << " - " << temp->data.customer << endl;

        front = front->next;
        delete temp;
        count--;

        if (front == nullptr) {
            rear = nullptr;
        }
    }

    void showFront() {
        if (isEmpty())
            cout << "Front: Empty\n";
        else
            cout << "Front: " << front->data.id << endl;
    }

    void showStatus() {
        if (isEmpty()) {
            cout << "Front: Empty\n";
            cout << "Rear: Empty\n";
        } else {
            cout << "Front: " << front->data.id << endl;
            cout << "Rear: " << rear->data.id << endl;
        }

        cout << "Queue Size: " << count << endl;
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is empty.\n";
            return;
        }

        Node* current = front;

        cout << "\n--- Food Orders in Queue ---\n";

        while (current != nullptr) {
            cout << "ID: " << current->data.id
                 << " | Customer: " << current->data.customer
                 << " | Food: " << current->data.food
                 << " | Priority: " << current->data.priority
                 << endl;

            current = current->next;
        }
    }

    ~Queue() {
        while (!isEmpty()) {
            Node* temp = front;
            front = front->next;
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

    Queue orders;

    Order data[11] = {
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

    cout << "\n1. INSERTING 11 ORDERS\n";

    for (int i = 0; i < 11; i++) {
        orders.enqueue(data[i]);
        cout << "Order " << data[i].id << " inserted.\n";
    }

    orders.display();

    cout << "\n2. REMOVING FIRST THREE ORDERS\n";

    for (int i = 1; i <= 3; i++) {
        cout << "\nAfter Dequeue " << i << ":\n";

        orders.dequeue();
        orders.showStatus();
    }

    cout << "\n3. FINAL QUEUE\n";
    orders.display();

    cout << "\n4. EMPTY QUEUE DEMONSTRATION\n";

    Queue emptyTest;

    cout << "Is Empty: "
         << (emptyTest.isEmpty() ? "Yes" : "No") << endl;

    emptyTest.dequeue();

    cout << "\nQueue Practical Completed.\n";

    return 0;
}