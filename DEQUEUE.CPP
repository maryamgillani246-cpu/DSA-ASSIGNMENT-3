#include <iostream>
#include <string>
#include <ctime>
using namespace std;

struct Order {
    int id;
    string customer;
    string food;
};

struct Node {
    Order data;
    Node* next;
    Node* prev;
};

class Deque {
private:
    Node* front;
    Node* rear;
    int count;

public:
    Deque() {
        front = rear = nullptr;
        count = 0;
    }

    bool isEmpty() {
        return front == nullptr;
    }

    void insertFront(Order order) {
        Node* newNode = new Node;
        newNode->data = order;
        newNode->prev = nullptr;
        newNode->next = front;

        if (isEmpty()) {
            rear = newNode;
        } else {
            front->prev = newNode;
        }

        front = newNode;
        count++;

        cout << "Inserted at Front: " << order.id << endl;
    }

    void insertRear(Order order) {
        Node* newNode = new Node;
        newNode->data = order;
        newNode->next = nullptr;
        newNode->prev = rear;

        if (isEmpty()) {
            front = newNode;
        } else {
            rear->next = newNode;
        }

        rear = newNode;
        count++;

        cout << "Inserted at Rear: " << order.id << endl;
    }

    void deleteFront() {
        if (isEmpty()) {
            cout << "Deque is empty.\n";
            return;
        }

        Node* temp = front;

        cout << "Deleted from Front: "
             << temp->data.id << endl;

        front = front->next;

        if (front == nullptr) {
            rear = nullptr;
        } else {
            front->prev = nullptr;
        }

        delete temp;
        count--;
    }

    void deleteRear() {
        if (isEmpty()) {
            cout << "Deque is empty.\n";
            return;
        }

        Node* temp = rear;

        cout << "Deleted from Rear: "
             << temp->data.id << endl;

        rear = rear->prev;

        if (rear == nullptr) {
            front = nullptr;
        } else {
            rear->next = nullptr;
        }

        delete temp;
        count--;
    }

    void display() {
        if (isEmpty()) {
            cout << "Deque is empty.\n";
            return;
        }

        Node* current = front;

        cout << "\nCurrent Deque:\n";

        while (current != nullptr) {
            cout << current->data.id
                 << " - " << current->data.customer
                 << " - " << current->data.food << endl;

            current = current->next;
        }

        cout << "Total Orders: " << count << endl;
    }

    ~Deque() {
        while (front != nullptr) {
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

    Deque orders;

    Order data[11] = {
        {8301, "Student One", "Pizza"},
        {8302, "Student Two", "Burger"},
        {8303, "Student Three", "Pasta"},
        {8304, "Student Four", "Biryani"},
        {8305, "Student Five", "Sandwich"},
        {8306, "Student Six", "Fries"},
        {8307, "Student Seven", "Pizza"},
        {8308, "Student Eight", "Burger"},
        {8309, "Student Nine", "Pasta"},
        {8310, "Student Ten", "Biryani"},
        {8311, "Student Eleven", "Sandwich"}
    };

    cout << "\n1. INSERTING 11 ORDERS AT REAR\n";

    for (int i = 0; i < 11; i++) {
        orders.insertRear(data[i]);
    }

    orders.display();

    cout << "\n2. INSERTING VIP ORDER AT FRONT\n";

    Order vip = {8399, "VIP Customer", "Special Pizza"};

    orders.insertFront(vip);
    orders.display();

    cout << "\n3. DELETING LAST ORIGINAL ORDER FROM REAR\n";

    orders.deleteRear();
    orders.display();

    cout << "\n4. DELETING ORDER FROM FRONT\n";

    orders.deleteFront();
    orders.display();

    cout << "\n5. INSERTING NEW ORDER AT FRONT\n";

    Order newOrder = {8320, "New Customer", "Burger"};

    orders.insertFront(newOrder);
    orders.display();

    cout << "\n6. INSERTING NEW ORDER AT REAR\n";

    Order anotherOrder = {8321, "Another Customer", "Pasta"};

    orders.insertRear(anotherOrder);
    orders.display();

    cout << "\nDeque Practical Completed.\n";

    return 0;
}