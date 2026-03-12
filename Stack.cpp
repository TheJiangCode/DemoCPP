#include <iostream>
#include <cstdlib>
using namespace std;

class Stack
{
    public:
        Stack()
        {
            top = -1;
            for (int i = 0; i < 5; i++)
            {
                arr1[0] = 0;
            }    
        }

        bool isEmpty()
        {
            if (top == -1)
            {
                return true;
            }
            else
            {
                return false;
            }
        }

        bool isFull()
        {
            if (top == 4)
            {
                return true;
            }
            else
            {
                return false;
            }
        }

        void push(int val)
        {
            if (isFull())
            {
                cout << "Stack overflow" << endl;
            }
            else
            {
                top++;
                arr1[top] = val;
            }
        }

        int pop()
        {
            if (isEmpty())
            {
                cout << "Stack underflow" << endl;
                return 0;
            }
            else
            {
                int popValue = arr1[this->top];  // Get the temporary value of be popped value
                arr1[top] = 0;
                top--;
                return popValue; 
            }
        }

        int count()
        {
            return(top + 1);
        }

        int peek(int position)
        {
            if (this->isEmpty())
            {
                cout << "stack underflow" << endl;
                return 0;
            }
            else
            {
                return arr1[position];
            }
        }

        void change(int position, int value)
        {
            if (this->isEmpty())
            {
                cout << "stack underflow" << endl;
            }
            else
            {
                arr1[position] = value;
                cout << "Value changed at location : " << position << endl;
            }
        }

        void display()
        {
            // Using the descanding order to get display the stack element
            cout << "All value in the Stack are: " << endl;
            for (int i = 4; i > -1; i--)
            {
                cout << this->arr1[i] << endl;
            }
            cout << endl;           
        }

    private:
    // Data member use snake case to naming
        int top;
        int arr1[5];
};

int main()
{
    Stack stack;

    int option, position,value;
    
    do
    {
        cout << "What operation do you want to perform? select Option number. Enter 0 to exit." << endl;
        cout << "1. Push()" << endl;
        cout << "2. Pop()" << endl;
        cout << "3. isEmpty()" << endl;
        cout << "4. isFull()" << endl;
        cout << "5. peek()" << endl;
        cout << "6. count()" << endl;
        cout << "7. change()" << endl;
        cout << "8. display()" << endl;
        cout << "9. Clear Screen" << endl << endl;

        cin >> option;
        
        switch (option)
        {
        case 0:
            break;
        case 1:
            cout << "Enter an item to push in the stack" << endl;
            cin >> value;
            stack.push(value);
            break;
        case 2:
            cout << "Pop function called - Poped value: " << stack.pop() << endl;
            break;
        case 3:
            stack.isEmpty();
            break;
        case 4:
            stack.isFull();
            break;
        case 5:
            cout << "Enter position of item you want to peek: " << endl;
            cin >> position;
            cout << "Peek Function Called - Value at position " << position << " is " << stack.peek(position) << endl;
            break;
        case 6:
            cout << "The stack count is : " << stack.count() << endl;
            break;
        case 7:
            cout << "Enter position of item you want to change: " << endl;
            cin >> position;
            cout << "Enter value of itme you want to change: " << endl;
            cin >> value;
            stack.change(position, value);
            break;
        case 8:
            stack.display();
            // system("pause");
            break;
        case 9:
            // system("cls");
            system("exit");
            break;
        default :
            cout << "Enter Proper Option number" << endl;
        }
    } while (option != 0);
    

    return 0;
}