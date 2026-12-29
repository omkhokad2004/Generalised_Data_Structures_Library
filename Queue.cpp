
// Queue of Generic Type

#include<iostream>
using namespace std;

template <class T>
struct Snode
{
    T data;
    struct Snode *next;
};

template <class T>
class Queue
{
    public:
        Snode<T> *first;
        Snode<T> *last;
        int iCount;

        Queue();
        void Enqueue(T iNo);
        T Dequeue();
        void Display();
        int Count();
};

template <class T>
Queue<T>::Queue()
{
    cout<<"Queue object gets created successfully\n";

    first = NULL;
    last = NULL;
    iCount = 0;
}

template <class T>
void Queue<T>::Enqueue(T iNo)
{
    Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        last = newn;
    }

    iCount++;
}

template <class T>
T Queue<T>::Dequeue()
{
    T iRet{};

    Snode<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Queue is empty";
    }
    else if(first == last)
    {
        iRet = first->data;

        delete first;

        first = NULL;
        last = NULL;
    }
    else
    {
        iRet = first->data;

        temp = first;
        first = first->next;

        delete temp;
    }

    iCount--;

    return iRet;
}

template <class T>
void Queue<T>::Display()
{
    Snode<T> *temp = first;

    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" | -> ";
        temp = temp->next;
    }

    cout<<"NULL\n";
}

template <class T>
int Queue<T>::Count()
{
    return iCount;
}

int main()
{
    Queue<char> *cobj = new Queue<char>();
    Queue<double> *dobj = new Queue<double>();

    cobj->Enqueue('A');
    cobj->Enqueue('B');
    cobj->Enqueue('C');
    cobj->Enqueue('D');

    cobj->Display();

    dobj->Enqueue(11.90);
    dobj->Enqueue(21.90);
    dobj->Enqueue(51.90);
    dobj->Enqueue(101.90);

    dobj->Display();

    cout<<"Removed element : "<<cobj->Dequeue()<<"\n";
    cout<<"Removed element : "<<dobj->Dequeue()<<"\n";

    cout<<"Number of elements : "<<cobj->Count()<<"\n";
    cout<<"Number of elements : "<<dobj->Count()<<"\n";

    delete cobj;
    delete dobj;

    return EXIT_SUCCESS;
}
