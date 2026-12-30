#include <iostream>
using namespace std;

template <class T>
struct Dnode
{
    T data;
    Dnode<T> *next;
    Dnode<T> *prev;
};

template <class T>
class DoublyLLL
{
private:
    Dnode<T> *first;
    Dnode<T> *last;
    int iCount;

public:
    DoublyLLL();
    ~DoublyLLL();
    void InsertFirst(T no);
    void InsertLast(T no);
    void DeleteFirst();
    void DeleteLast();
    void Display();
    int Count();
    void InsertAtPos(T no, int pos);
    void DeleteAtPos(int pos);
};

template <class T>
DoublyLLL<T>::DoublyLLL()
{
    first = last = NULL;
    iCount = 0;
}

template <class T>
DoublyLLL<T>::~DoublyLLL()
{
    while (first != NULL)
        DeleteFirst();
}

template <class T>
void DoublyLLL<T>::InsertFirst(T no)
{
    Dnode<T> *newn = new Dnode<T>;
    newn->data = no;
    newn->prev = NULL;
    newn->next = first;
    if (first == NULL)
        last = newn;
    else
        first->prev = newn;
    first = newn;
    iCount++;
}

template <class T>
void DoublyLLL<T>::InsertLast(T no)
{
    Dnode<T> *newn = new Dnode<T>;
    newn->data = no;
    newn->next = NULL;
    newn->prev = last;
    if (last == NULL)
        first = newn;
    else
        last->next = newn;
    last = newn;
    iCount++;
}

template <class T>
void DoublyLLL<T>::DeleteFirst()
{
    if (first == NULL)
        return;
    Dnode<T> *temp = first;
    first = first->next;
    if (first == NULL)
        last = NULL;
    else
        first->prev = NULL;
    delete temp;
    iCount--;
}

template <class T>
void DoublyLLL<T>::DeleteLast()
{
    if (last == NULL)
        return;
    Dnode<T> *temp = last;
    last = last->prev;
    if (last == NULL)
        first = NULL;
    else
        last->next = NULL;
    delete temp;
    iCount--;
}

template <class T>
void DoublyLLL<T>::Display()
{
    Dnode<T> *temp = first;
    cout << "NULL <=> ";
    while (temp != NULL)
    {
        cout << "| " << temp->data << " | <=> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

template <class T>
int DoublyLLL<T>::Count()
{
    return iCount;
}

template <class T>
void DoublyLLL<T>::InsertAtPos(T no, int pos)
{
    if (pos < 1 || pos > iCount + 1)
    {
        cout << "Invalid position\n";
        return;
    }
    if (pos == 1)
    {
        InsertFirst(no);
        return;
    }
    if (pos == iCount + 1)
    {
        InsertLast(no);
        return;
    }

    Dnode<T> *temp = first;
    for (int i = 1; i < pos - 1; i++)
        temp = temp->next;

    Dnode<T> *newn = new Dnode<T>;
    newn->data = no;
    newn->next = temp->next;
    newn->prev = temp;
    temp->next->prev = newn;
    temp->next = newn;
    iCount++;
}

template <class T>
void DoublyLLL<T>::DeleteAtPos(int pos)
{
    if (pos < 1 || pos > iCount)
    {
        cout << "Invalid position\n";
        return;
    }
    if (pos == 1)
    {
        DeleteFirst();
        return;
    }
    if (pos == iCount)
    {
        DeleteLast();
        return;
    }

    Dnode<T> *temp = first;
    for (int i = 1; i < pos; i++)
        temp = temp->next;

    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;
    delete temp;
    iCount--;
}

int main()
{
    DoublyLLL<int> obj;
    obj.InsertFirst(20);
    obj.InsertLast(40);
    obj.InsertAtPos(30, 2);
    obj.Display();
    cout << "Count: " << obj.Count() << "\n";
    obj.DeleteAtPos(2);
    obj.DeleteFirst();
    obj.DeleteLast();
    obj.Display();
    cout << "Count: " << obj.Count() << "\n";
    return 0;
}
