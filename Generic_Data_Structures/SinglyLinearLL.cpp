#include <iostream>
using namespace std;

template <class T>
struct Snode
{
    T data;
    Snode<T> *next;
};

template <class T>
class SinglyLLL
{
private:
    Snode<T> *first;
    int iCount;

public:
    SinglyLLL();
    ~SinglyLLL();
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
SinglyLLL<T>::SinglyLLL()
{
    first = NULL;
    iCount = 0;
}

template <class T>
SinglyLLL<T>::~SinglyLLL()
{
    while (first != NULL)
        DeleteFirst();
}

template <class T>
void SinglyLLL<T>::InsertFirst(T no)
{
    Snode<T> *newn = new Snode<T>;
    newn->data = no;
    newn->next = first;
    first = newn;
    iCount++;
}

template <class T>
void SinglyLLL<T>::InsertLast(T no)
{
    Snode<T> *newn = new Snode<T>;
    newn->data = no;
    newn->next = NULL;

    if (first == NULL)
        first = newn;
    else
    {
        Snode<T> *temp = first;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newn;
    }
    iCount++;
}

template <class T>
void SinglyLLL<T>::DeleteFirst()
{
    if (first == NULL)
        return;

    Snode<T> *temp = first;
    first = first->next;
    delete temp;
    iCount--;
}

template <class T>
void SinglyLLL<T>::DeleteLast()
{
    if (first == NULL)
        return;

    if (first->next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        Snode<T> *temp = first;
        while (temp->next->next != NULL)
            temp = temp->next;
        delete temp->next;
        temp->next = NULL;
    }
    iCount--;
}

template <class T>
void SinglyLLL<T>::Display()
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
int SinglyLLL<T>::Count()
{
    return iCount;
}

template <class T>
void SinglyLLL<T>::InsertAtPos(T no, int pos)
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
void SinglyLLL<T>::DeleteAtPos(int pos)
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
    SinglyLLL<int> obj;
    obj.InsertFirst(30);
    obj.InsertFirst(20);
    obj.InsertLast(40);
    obj.InsertAtPos(25, 2);
    obj.Display();
    cout << "Count: " << obj.Count() << "\n";
    obj.DeleteAtPos(2);
    obj.DeleteFirst();
    obj.DeleteLast();
    obj.Display();
    cout << "Count: " << obj.Count() << "\n";
    return 0;
}
