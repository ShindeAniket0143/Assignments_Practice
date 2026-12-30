#include <iostream>
using namespace std;

template <class T>
struct Snode
{
    T data;
    Snode<T> *next;
};

template <class T>
class Stack
{
private:
    Snode<T> *first;
    int iCount;

public:
    Stack();
    ~Stack();
    void push(T no);
    bool pop(T &removed);
    void Display();
    int Count();
};

template <class T>
Stack<T>::Stack()
{
    first = NULL;
    iCount = 0;
}

template <class T>
Stack<T>::~Stack()
{
    T removed;
    while (pop(removed))
    {
    }
}

template <class T>
void Stack<T>::push(T no)
{
    Snode<T> *newn = new Snode<T>;
    newn->data = no;
    newn->next = first;
    first = newn;
    iCount++;
}

template <class T>
bool Stack<T>::pop(T &removed)
{
    if (first == NULL)
    {
        cout << "Stack is empty\n";
        return false;
    }

    Snode<T> *temp = first;
    removed = temp->data;
    first = first->next;
    delete temp;
    iCount--;
    return true;
}

template <class T>
void Stack<T>::Display()
{
    Snode<T> *temp = first;
    while (temp != NULL)
    {
        cout << temp->data << "\n";
        temp = temp->next;
    }
}

template <class T>
int Stack<T>::Count()
{
    return iCount;
}

int main()
{
    Stack<char> cobj;
    Stack<double> dobj;
    cobj.push('A');
    cobj.push('B');
    cobj.push('C');
    dobj.push(11.90);
    dobj.push(21.90);
    cobj.Display();
    dobj.Display();

    char c;
    double d;
    if (cobj.pop(c))
        cout << "Removed element: " << c << "\n";
    if (dobj.pop(d))
        cout << "Removed element: " << d << "\n";

    cout << "Character stack count: " << cobj.Count() << "\n";
    cout << "Double stack count: " << dobj.Count() << "\n";
    return 0;
}
