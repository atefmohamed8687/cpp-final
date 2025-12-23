#include <iostream>
using namespace std;

const int MAX =  5 ; 

class Stack{

public:

int stack[MAX];
int top = -1;

    // Push function
    void push(int value)
    {
        if (top == MAX - 1) 
        {
            cout << "Stack Overflow!" << endl; 
        }
        stack[++top] = value;
    }
    // Pop function
    void pop() 
    {
        if (top == -1) 
        {
            cout << "Stack Underflow!" << endl;
            return;
        }
        top--;
    }
    // Display function
    void display()
	{
        if (top == -1) 
		{
            cout << "Stack is empty!" << endl;
        }
        
        for (int i = top; i >= 0; i--) 
        {
            cout << stack[i] << " ";
        }
        cout << endl;
    }
};

int main()
{
    Stack s;
    
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    s.push(60);  // This will cause Stack Overflow
    
    s.display();
    
    s.pop();
    s.pop();
    
    s.display();
    
    return 0;
}
