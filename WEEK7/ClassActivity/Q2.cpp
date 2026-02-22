#include <iostream>
#include <stdexcept>

using namespace std;

static const int maxSize = 5;

class Queue
{
private:
    int queueArray[maxSize];
    int front;
    int rear;

public:
    Queue();
    bool isEmpty();
    bool isFull();
    void enqueue(int data);
    int dequeue();
    int peek();
    int size();
    void display();
}; // End of class Queue

// Constructor
Queue::Queue()
{
    front = -1;
    rear = -1;
}

// Check if empty
bool Queue::isEmpty()
{
    return (front == -1 || front == rear + 1);
}

// Check if full
bool Queue::isFull()
{
    return (rear == maxSize - 1);
}

// Enqueue (Insert)
void Queue::enqueue(int data)
{
    if (isFull())
    {
        cout << "Queue Overflow\n";
        return;
    }

    if (front == -1)  // first element insertion
        front = 0;

    rear++;
    queueArray[rear] = data;
}

// Dequeue (Remove)
int Queue::dequeue()
{
    if (isEmpty())
        throw runtime_error("Queue Underflow");

    int value = queueArray[front];
    front++;

    return value;
}

// Peek (Front element)
int Queue::peek()
{
    if (isEmpty())
        throw runtime_error("Queue is empty");

    return queueArray[front];
}

// Size of queue
int Queue::size()
{
    if (isEmpty())
        return 0;

    return (rear - front + 1);
}

// Display queue
void Queue::display()
{
    if (isEmpty())
    {
        cout << "Queue is empty\n";
        return;
    }

    for (int i = front; i <= rear; i++)
        cout << queueArray[i] << "\n";
}

int main()
{
    Queue q;

    try
    {
        q.enqueue(10);
        q.enqueue(20);
        q.enqueue(30);

        cout << "Queue Elements:\n";
        q.display();

        cout << "Front Element: " << q.peek() << "\n";
        cout << "Queue Size: " << q.size() << "\n";

        cout << "Dequeued: " << q.dequeue() << "\n";
        cout << "Dequeued: " << q.dequeue() << "\n";

        cout << "Queue Elements:\n";
        q.display();

        q.enqueue(40);
        q.enqueue(50);
        q.enqueue(60); // may cause overflow if full

        cout << "Queue Elements:\n";
        q.display();
    }
    catch (const exception& e)
    {
        cout << e.what() << "\n";
    }

    return 0;
}
