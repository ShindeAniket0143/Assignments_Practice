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
class DoublyCL
{
private:
    Dnode<T> *first;
    Dnode<T> *last;
    int iCount;

public:
    DoublyCL();
    ~DoublyCL();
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
DoublyCL<T>::DoublyCL()
{
    first = last = NULL;
    iCount = 0;
}

template <class T>
DoublyCL<T>::~DoublyCL()
{
    while (iCount > 0)
        DeleteFirst();
}

template <class T>
void DoublyCL<T>::InsertFirst(T no)
{
    Dnode<T> *newn = new Dnode<T>;
    newn->data = no;
    if (first == NULL)
    {
        first = last = newn;
        newn->next = newn;
        newn->prev = newn;
    }
    else
    {
        newn->next = first;
        newn->prev = last;
        first->prev = newn;
        last->next = newn;
        first = newn;
    }
    iCount++;
}

template <class T>
void DoublyCL<T>::InsertLast(T no)
{
    Dnode<T> *newn = new Dnode<T>;
    newn->data = no;
    if (first == NULL)
    {
        first = last = newn;
        newn->next = newn;
        newn->prev = newn;
    }
    else
    {
        newn->prev = last;
        newn->next = first;
        last->next = newn;
        first->prev = newn;
        last = newn;
    }
    iCount++;
}

template <class T>
void DoublyCL<T>::DeleteFirst()
{
    if (first == NULL)
        return;
    if (first == last)
    {
        delete first;
        first = last = NULL;
    }
    else
    {
        Dnode<T> *temp = first;
        first = first->next;
        first->prev = last;
        last->next = first;
        delete temp;
    }
    iCount--;
}

template <class T>
void DoublyCL<T>::DeleteLast()
{
    if (last == NULL)
        return;
    if (first == last)
    {
        delete last;
        first = last = NULL;
    }
    else
    {
        Dnode<T> *temp = last;
        last = last->prev;
        last->next = first;
        first->prev = last;
        delete temp;
    }
    iCount--;
}

template <class T>
void DoublyCL<T>::Display()
{
    if (first == NULL)
    {
        cout << "List is empty\n";
        return;
    }
    Dnode<T> *temp = first;
    cout << "NULL <=> ";
    do
    {
        cout << "| " << temp->data << " | <=> ";
        temp = temp->next;
    } while (temp != first);
    cout << "(back to first)\n";
}

template <class T>
int DoublyCL<T>::Count()
{
    return iCount;
}

template <class T>
void DoublyCL<T>::InsertAtPos(T no, int pos)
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
void DoublyCL<T>::DeleteAtPos(int pos)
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
    DoublyCL<int> obj;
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
