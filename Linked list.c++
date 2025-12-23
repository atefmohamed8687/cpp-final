#include <iostream>
using namespace std;

struct Nodes
{
    int data;
    Nodes* next;
};

class LinkedList
{
public:

Nodes* head = NULL;
int length = 0 ;   // هعرف بي الحجم بتاع الليست


    void InsertFirst(int Value)
    {
        Nodes* NewNode = new Nodes;
        NewNode->data = Value;
        NewNode->next = head;
        head = NewNode;
        length++;   // كل م اضيف عنصر جديد ازود طول الليست
    }

    void InsertLast(int Value)
    {
        Nodes* NewNode = new Nodes;
        NewNode->data = Value;
        NewNode->next = NULL;
        
        if (head == NULL)
        {
            head = NewNode;
        }
        else
        {
            Nodes* last = head ;
            while (last->next != NULL)
            {
                last = last->next;
            }
            last->next = NewNode;
        }
        length++;   // متنساش تزود طول الليست ف كل مره الله يرضى عنك
    }
        
    void DeleteFirst()
    {
        if (head == NULL)//العلامه المميزه لاول عنصر ف الليست
        {
            cout << "Empty List" << endl;
        }

        Nodes* temp = head;    //عفريت جديد عشان يشاور ع اللي عايزه امسحها بدل م تضيع مني ومعرفش اوصلها
        head = head->next;
        delete temp;
        length--;   // قلل الحجم بما انك هتمسح عنصر 
    }  
    
    
    void DeleteLast()
    {
        if (head == NULL)
        {
            cout << "Empty List" << endl;
            return;
        }
        Nodes* Current = head;//العفريت الازرق
        Nodes* Previous = NULL;//العفريته الزرقا

        while (Current->next != NULL)
        {
            Previous = Current;
            Current = Current->next;
        }
        Previous->next = NULL;
        delete Current;
        length--;   
    }
    
    void Display()
    {
        if (head == NULL)
        {
            cout << "Empty List" << endl;
            return;
        }

        Nodes* Displayer = head;

        while (Displayer != NULL)
        {
            cout << Displayer->data << endl;
            Displayer = Displayer->next;
        }

        cout << "Length = " << length << endl;  // لو عايز تشوف حجم الليست
    }
};


int main()
{   LinkedList l;
    l.InsertFirst(1);
    l.InsertFirst(2);
    l.DeleteFirst();
    l.InsertFirst(3);
    l.DeleteFirst();
    l.InsertFirst(7);
    l.Display();
}
