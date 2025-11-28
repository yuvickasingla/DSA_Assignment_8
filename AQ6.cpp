// Name: Yuvicka
// Roll No: 1024240016

#include <iostream>
using namespace std;

int heapArr[100];   
int heapSize = 0;   

// Function to insert value (Max-Heap)
void push(int value) {
    heapArr[heapSize] = value;
    int i = heapSize;
    heapSize++;

    // Heapify Up
    while (i > 0) {
        int parent = (i - 1) / 2;
        if (heapArr[parent] < heapArr[i]) {
            swap(heapArr[parent], heapArr[i]);
            i = parent;
        } else break;
    }
}

// Function to remove highest priority element
void pop() {
    if (heapSize == 0) {
        cout << "Priority Queue is empty!\n";
        return;
    }

    heapArr[0] = heapArr[heapSize - 1];  
    heapSize--;

    // Heapify Down
    int i = 0;
    while (true) {
        int left = 2 * i + 1;
        int right = 2 * i + 2;
        int largest = i;

        if (left < heapSize && heapArr[left] > heapArr[largest])
            largest = left;
        if (right < heapSize && heapArr[right] > heapArr[largest])
            largest = right;

        if (largest != i) {
            swap(heapArr[i], heapArr[largest]);
            i = largest;
        } else break;
    }
}

// Function to see highest priority element
int top() {
    if (heapSize == 0) {
        cout << "Priority Queue is empty!\n";
        return -1;
    }
    return heapArr[0];
}

// Function to display heap
void display() {
    cout << "Priority Queue: ";
    for (int i = 0; i < heapSize; i++)
        cout << heapArr[i] << " ";
    cout << endl;
}

int main() {
    int choice, value;

    while (true) {
        cout << "\n--- Priority Queue Menu ---\n";
        cout << "1. Insert\n2. Delete Highest Priority\n3. View Top\n4. Display\n5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                push(value);
                break;

            case 2:
                pop();
                break;

            case 3:
                cout << "Top element: " << top() << endl;
                break;

            case 4:
                display();
                break;

            case 5:
                return 0;

            default:
                cout << "Invalid option!\n";
        }
    }
}
