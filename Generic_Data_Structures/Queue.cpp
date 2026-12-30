#include <iostream>
using namespace std;

template <class T>
struct Snode
{
    T data;
    Snode<T> *next;
};

template <class T>
class Queue
{
private:
    Snode<T> *first;
    Snode<T> *last;
    int iCount;

public:
    Queue();
    ~Queue();
    void Enqueue(T no);
    bool Dequeue(T &removed);
    void Display();
    int Count();
};

template <class T>
Queue<T>::Queue()
{
    first = last = NULL;
    iCount = 0;
}

template <class T>
Queue<T>::~Queue()
{
    T removed;
    while (Dequeue(removed))
    {
    }
}

template <class T>
void Queue<T>::Enqueue(T no)
{
    Snode<T> *newn = new Snode<T>;
    newn->data = no;
    newn->next = NULL;

    if (first == NULL)
        first = last = newn;
    else
    {
        last->next = newn;
        last = newn;
    }
    iCount++;
}

template <class T>
bool Queue<T>::Dequeue(T &removed)
{
    if (first == NULL)
    {
        cout << "Queue is empty\n";
        return false;
    }

    Snode<T> *temp = first;
    removed = temp->data;
    first = first->next;
    if (first == NULL)
        last = NULL;
    delete temp;
    iCount--;
    return true;
}

template <class T>
void Queue<T>::Display()
{
    Snode<T> *temp = first;
    while (temp != NULL)
    {
        cout << "| " << temp->data << " | -> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

template <class T>
int Queue<T>::Count()
{
    return iCount;
}

int main()
{
    Queue<int> iobj;
    Queue<char> cobj;

    iobj.Enqueue(10);
    iobj.Enqueue(20);
    iobj.Enqueue(30);
    cobj.Enqueue('A');
    cobj.Enqueue('B');

    iobj.Display();
    cobj.Display();

    int i;
    char c;
    if (iobj.Dequeue(i))
        cout << "Removed element: " << i << "\n";
    if (cobj.Dequeue(c))
        cout << "Removed element: " << c << "\n";

    cout << "Integer queue count: " << iobj.Count() << "\n";
    cout << "Character queue count: " << cobj.Count() << "\n";
    return 0;
}
