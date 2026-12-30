#include <iostream>
using namespace std;

template <class T>
struct Snode
{
    T data;
    Snode<T> *next;
};

template <class T>
class SinglyCL
{
private:
    Snode<T> *first;
    Snode<T> *last;
    int iCount;

public:
    SinglyCL();
    ~SinglyCL();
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
SinglyCL<T>::SinglyCL()
{
    first = last = NULL;
    iCount = 0;
}

template <class T>
SinglyCL<T>::~SinglyCL()
{
    while (iCount > 0)
        DeleteFirst();
}

template <class T>
void SinglyCL<T>::InsertFirst(T no)
{
    Snode<T> *newn = new Snode<T>;
    newn->data = no;
    if (first == NULL)
        first = last = newn;
    else
    {
        newn->next = first;
        first = newn;
    }
    last->next = first;
    iCount++;
}

template <class T>
void SinglyCL<T>::InsertLast(T no)
{
    Snode<T> *newn = new Snode<T>;
    newn->data = no;
    if (first == NULL)
        first = last = newn;
    else
    {
        last->next = newn;
        last = newn;
    }
    last->next = first;
    iCount++;
}

template <class T>
void SinglyCL<T>::DeleteFirst()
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
        Snode<T> *temp = first;
        first = first->next;
        delete temp;
        last->next = first;
    }
    iCount--;
}

template <class T>
void SinglyCL<T>::DeleteLast()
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
        Snode<T> *temp = first;
        while (temp->next != last)
            temp = temp->next;
        delete last;
        last = temp;
        last->next = first;
    }
    iCount--;
}

template <class T>
void SinglyCL<T>::Display()
{
    if (first == NULL)
    {
        cout << "List is empty\n";
        return;
    }
    Snode<T> *temp = first;
    do
    {
        cout << "| " << temp->data << " | -> ";
        temp = temp->next;
    } while (temp != first);
    cout << "(back to first)\n";
}

template <class T>
int SinglyCL<T>::Count()
{
    return iCount;
}

template <class T>
void SinglyCL<T>::InsertAtPos(T no, int pos)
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

    Snode<T> *temp = first;
    for (int i = 1; i < pos - 1; i++)
        temp = temp->next;

    Snode<T> *newn = new Snode<T>;
    newn->data = no;
    newn->next = temp->next;
    temp->next = newn;
    iCount++;
}

template <class T>
void SinglyCL<T>::DeleteAtPos(int pos)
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

    Snode<T> *temp = first;
    for (int i = 1; i < pos - 1; i++)
        temp = temp->next;

    Snode<T> *target = temp->next;
    temp->next = target->next;
    delete target;
    iCount--;
}

int main()
{
    SinglyCL<int> obj;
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
