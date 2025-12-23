#include <iostream>
using namespace std;

const int SIZE = 5 ; 

class CircularQueue 
{
    int queue[SIZE];
    int front, rear;

    public:
    CircularQueue() {
        front = -1;
        rear = -1;
    }
    bool isEmpty()
    {
        if (front == -1 && rear == -1) {
            return true;
        }
        else {
            return false;
        }
    }

    bool isFull()
    {
        if (front == 0 && rear == SIZE - 1) {
            return true;
        }
        else if (rear == front - 1) {
            return true;
        }
        else {
            return false;
        }
    }

    void enqueue(int value)
    {
        if (isFull()) 
        {
            cout << "queue is full." << endl;
        }
        else {
            if (isEmpty()) 
            {
                front = rear = 0;
                queue[rear] = value;
            }

            else if (rear == SIZE - 1) 
            {
                rear = 0;
                queue[rear] = value;
            }
            else {
                ++rear;
                queue[rear] = value;
            }
        }
    }

    void dequeue()
    {
        if (isEmpty()) {
            cout << "queue is empty." << endl;
        }
        else {
            if (front == rear) {
                front = rear = -1;
            }
            else if (front == SIZE - 1) 
            {
                front = 0;
            }
            else 
            {
                front++;
            }

        }
    }
    
    void display()
    {
        if (isEmpty()) {
            cout << "queue is empty." << endl;
        }
        else {
            if (front <= rear) 
            {
                for (int i = front; i <= rear; i++) 
                {
                    cout << queue[i] << "\t";
                }
            }
            else {
                for (int i = front; i <= SIZE-1; i++)
                    cout << queue[i] << "\t";

                for (int i = 0; i <= rear; i++)
                    cout << queue[i] << "\t";
            }
        }
        cout << endl;
    }
};

int main() {
    CircularQueue q;

    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    q.enqueue(4);
    q.display();
    cout << "===========" << endl;
    q.dequeue();//1
    q.dequeue();//2
    q.display();
    cout << "===========" << endl;
    q.enqueue(5);//3  4  5  
    q.enqueue(6);//3  4  5  6
    q.display();

    return 0;
}

