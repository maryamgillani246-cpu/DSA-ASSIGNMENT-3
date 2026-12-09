#include <iostream>
#include <algorithm>
#include <ctime>
using namespace std;

void linearSearch(int arr[], int n, int key) {
    int comparisons = 0;

    cout << "\nLinear Search for ID: " << key << endl;

    for (int i = 0; i < n; i++) {
        comparisons++;

        cout << "Checking: " << arr[i] << endl;

        if (arr[i] == key) {
            cout << "Record Found!\n";
            cout << "Position: " << i + 1 << endl;
            cout << "Comparisons: " << comparisons << endl;
            return;
        }
    }

    cout << "Record Not Found!\n";
    cout << "Comparisons: " << comparisons << endl;
}

void binarySearch(int arr[], int n, int key) {
    int low = 0;
    int high = n - 1;
    int comparisons = 0;

    cout << "\nBinary Search for ID: " << key << endl;

    while (low <= high) {
        int mid = low + (high - low) / 2;
        comparisons++;

        cout << "Low: " << low
             << " Mid: " << mid
             << " High: " << high << endl;

        cout << "Checking ID: " << arr[mid] << endl;

        if (arr[mid] == key) {
            cout << "Record Found!\n";
            cout << "Position: " << mid + 1 << endl;
            cout << "Comparisons: " << comparisons << endl;
            return;
        }

        else if (arr[mid] < key) {
            low = mid + 1;
        }

        else {
            high = mid - 1;
        }
    }

    cout << "Record Not Found!\n";
    cout << "Comparisons: " << comparisons << endl;
}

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

    int orders[11] = {
        8301, 8302, 8303, 8304, 8305, 8306,
        8307, 8308, 8309, 8310, 8311
    };

    int n = 11;

    cout << "\nORIGINAL UNSORTED ARRAY:\n";

    for (int i = 0; i < n; i++) {
        cout << orders[i] << " ";
    }

    cout << "\n\n1. LINEAR SEARCH\n";

    linearSearch(orders, n, 8307);
    linearSearch(orders, n, 8300);

    sort(orders, orders + n);

    cout << "\nSORTED ARRAY FOR BINARY SEARCH:\n";

    for (int i = 0; i < n; i++) {
        cout << orders[i] << " ";
    }

    cout << "\n\n2. BINARY SEARCH\n";

    binarySearch(orders, n, 8307);
    binarySearch(orders, n, 8300);

    cout << "\nSearching Practical Completed.\n";

    return 0;
}