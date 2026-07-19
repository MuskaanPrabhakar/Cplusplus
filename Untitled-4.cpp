#include <iostream>
using namespace std;

#define SIZE 5

class Queue {
    int items[SIZE], front, rear;
public:
    Queue() {
        front = -1; rear = -1;
    }

    bool isEmpty() {
        return front == -1;
    }

    bool isFull() {
        return rear == SIZE - 1;
    }

    void enqueue(int value) {
        if (isFull())
            cout << "Queue is full\n";
        else {
            if (front == -1) front = 0;
            rear++;
            items[rear] = value;
            cout << "Inserted " << value << endl;
        }
    }

    void dequeue() {
        if (isEmpty())
            cout << "Queue is empty\n";
        else {
            cout << "Removed " << items[front] << endl;
            front++;
            if (front > rear)
                front = rear = -1;
        }
    }

    void display() {
        if (isEmpty())
            cout << "Queue is empty\n";
        else {
            cout << "Queue: ";
            for (int i = front; i <= rear; i++)
                cout << items[i] << " ";
            cout << endl;
        }
    }
};

int main() {
    Queue q;
    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(4);
    q.display();
    q.dequeue();
    q.display();
    return 0;
}
