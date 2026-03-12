#include <iostream>
using namespace std;

class Queue
{
    public:
        Queue()
        {
            this->rear = -1;
            this->front = -1;
            for (int i = 0; i < 4; i++)
            {
                arr[i] = 0;
            }
        }

        bool isEmpty()
        {
            if (this->front == -1 && this->rear == -1)
            {
                // cout << "Queue Empty" << endl;
                return true;
            }
            else
            {
                return false;
            }
        }

        bool isFull()
        {
            if (rear == 4)
            {
                return true;
            }
            else
            {
                return false;
            }
        }

        void Enqueue(int value)
        {
            if (this->isFull())
            {
                std::cout << "Equeue Full" << std::endl;
                return;
            }
            else if (this->isEmpty())
            {
                this->rear = 0;
                this->front = 0;
            }
            else
            {
                rear++;
            }
            
            arr[rear] = value;
        }

        int Dequeue()
        {
            int dequeue_value = 0;
            if (this->isEmpty())
            {
                std::cout << "Queue empty" << std::endl;
                return;
            }
            else if (this->rear = this->front)
            {
                dequeue_value = arr[this->front];
                this->front = this->rear = -1;
            }
            else
            {
                dequeue_value = arr[this->front];
                front++;
            }

            return dequeue_value;
        }

        void Display()
        {
            if (this->isEmpty())
            {
                std::cout << "Queue Empty" << std::endl;
                return;
            }
            
            std::cout << "The queue value is below: " << std::endl;
            for (int i = this->front; i < (this->rear + 1); i++)
            {
                std::cout << arr[i] << " ";
            }
            
            std::cout << std::endl;
        }

        int Count()
        {
            return(this->rear - this->front + 1);
        }

    private:
        int rear;
        int front;
        int arr[5];
};

int main()
{
    Queue queue;
    int option, value;

    do
    {
        cout << "Enter you opertion option, enter 0 exit" << endl << endl;
        cout << "=======================" << endl;
        cout << "1. Enqueue()" << endl;
        cout << "2. Dequeue()" << endl;
        cout << "3. isEmpty()" << endl;
        cout << "4. isFull()" << endl;
        cout << "5. Count()" << endl;
        cout << "6. Dispaly()" << endl;
        cout << "=======================" << endl;

        cin >> option;

        switch (option)
        {
        case 1:
            cout << "Enter you want Enquue value: " << endl;
            cin >> value;
            queue.Enqueue(value);
            break;
        case 2:
            cout << "Dequeue function is called" << endl;
            cout << "The dequeue value is : " << queue.Dequeue() << endl;
            break;
        case 3:
            cout << "isEmpty() function is called" << endl;
            if (queue.isEmpty())
            {
                cout << "Queue empty" << endl;
            }
            else
            {
                cout << "Queue not empty" << endl;
            }
            break;
        case 4:
            cout << "isFull function is called" << endl;
            if (queue.isFull())
            {
                cout << "Queue is full" << endl;
            }
            else
            {
                cout << "Queue is not full" << endl;
            }
            break;
        case 5:
            cout << "Count function is called" << endl;
            cout << "Queue count is : " << queue.Count() << endl;
            break;
        case 6:
            cout << "Display function is called" << endl;
            queue.Display();
            break;
        default:
            cout << "Input is error" << endl;
            break;
        }
    } while (option != 0);   
}