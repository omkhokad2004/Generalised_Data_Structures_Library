#include<iostream>
using namespace std;

template<class T>
struct Snode
{
    T data;
    struct Snode<T> *next;
};

template<class T>
class SinglyCL
{
    private:
        struct Snode<T> *first;
        struct Snode<T> *last;
        int iCount;

    public:
        SinglyCL();

        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void InsertAtPos(T iNo, int iPos);
        void DeleteAtPos(int iPos);

       
};

template<class T>
SinglyCL<T>::SinglyCL()
{
    cout<<"Inside constructor of SinglyCL\n";

    first = NULL;
    last = NULL;
    iCount = 0;
}

template<class T>
void SinglyCL<T>::InsertFirst(T iNo)
{
    struct Snode<T> *newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }

    last->next = first;
    iCount++;
}

template<class T>
void SinglyCL<T>::InsertLast(T iNo)
{
    struct Snode<T> *newn = new Snode<T>;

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

    last->next = first;
    iCount++;
}

template<class T>
void SinglyCL<T>::DeleteFirst()
{
    if(first == NULL)
    {
        return;
    }

    if(first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        struct Snode<T> *temp = first;

        first = first->next;
        delete temp;

        last->next = first;
    }

    iCount--;
}

template<class T>
void SinglyCL<T>::DeleteLast()
{
    if(first == NULL)
    {
        return;
    }

    if(first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        struct Snode<T> *temp = first;

        while(temp->next != last)
        {
            temp = temp->next;
        }

        delete last;

        last = temp;
        last->next = first;
    }

    iCount--;
}

template<class T>
void SinglyCL<T>::Display()
{
    struct Snode<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Linked List is empty\n";
        return;
    }

    temp = first;

    do
    {
        cout<<"| "<<temp->data<<" |->";
        temp = temp->next;
    }
    while(temp != first);

    cout<<"\n";
}

template<class T>
int SinglyCL<T>::Count()
{
    return iCount;
}

template<class T>
void SinglyCL<T>::InsertAtPos(T iNo, int iPos)
{
    struct Snode<T> *temp = NULL;
    struct Snode<T> *newn = NULL;

    int iSize = 0;
    int i = 0;

    iSize = Count();

    if((iPos < 1) || (iPos > iSize+1))
    {
        cout<<"Invalid Position\n";
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(iNo);
        return;
    }

    if(iPos == iSize+1)
    {
        InsertLast(iNo);
        return;
    }

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    temp = first;

    for(i = 1; i < iPos-1; i++)
    {
        temp = temp->next;
    }

    newn->next = temp->next;
    temp->next = newn;

    iCount++;
}

template<class T>
void SinglyCL<T>::DeleteAtPos(int iPos)
{
    struct Snode<T> *temp = NULL;
    struct Snode<T> *target = NULL;

    int iSize = 0;
    int i = 0;

    iSize = Count();

    if((iPos < 1) || (iPos > iSize))
    {
        cout<<"Invalid Position\n";
        return;
    }

    if(iPos == 1)
    {
        DeleteFirst();
        return;
    }

    if(iPos == iSize)
    {
        DeleteLast();
        return;
    }

    temp = first;

    for(i = 1; i < iPos-1; i++)
    {
        temp = temp->next;
    }

    target = temp->next;
    temp->next = target->next;

    delete target;

    iCount--;
}


int main()
{
    SinglyCL<int> sobj;

    int iRet = 0;

    sobj.Display();

    iRet = sobj.Count();
    cout<<"LL is : "<<iRet<<endl;

    sobj.InsertFirst(51);
    sobj.InsertFirst(21);
    sobj.InsertFirst(11);

    sobj.Display();

    iRet = sobj.Count();
    cout<<"LL is : "<<iRet<<endl;

    sobj.InsertLast(101);
    sobj.InsertLast(111);
    sobj.InsertLast(121);

    sobj.Display();

    iRet = sobj.Count();
    cout<<"LL is : "<<iRet<<endl;

    sobj.InsertAtPos(105,4);

    sobj.Display();

    iRet = sobj.Count();
    cout<<"LL is : "<<iRet<<endl;

    sobj.DeleteAtPos(5);

    sobj.Display();

    iRet = sobj.Count();
    cout<<"LL is : "<<iRet<<endl;

    sobj.DeleteFirst();

    sobj.Display();

    iRet = sobj.Count();
    cout<<"LL is : "<<iRet<<endl;

    sobj.DeleteLast();

    sobj.Display();

    iRet = sobj.Count();
    cout<<"LL is : "<<iRet<<endl;

    return 0;
}