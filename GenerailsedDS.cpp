#include<iostream>
using namespace std;

template <class T>
struct Snode
{
    T data;
    struct Snode<T> *next; 
    struct Snode <T>*prev;
};
template <class T>
struct Dnode
{
    T data;
    struct Dnode<T> *next; 
    struct Dnode <T>*prev;
};

template <class T>
class SignlyLLL
{
    private:
        struct Snode<T> * first;
        struct Snode <T>*last;
        int iCount;
    
    public:
        SignlyLLL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void InsertAtPos(T no, int pos);
        void DeleteAtPos(int pos);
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
template <class T>
class DoublyLLL
{
    private:
        struct Dnode<T> * first;
        struct Dnode<T> * last;
        int iCount;

    public:
        DoublyLLL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void DeleteAtPos(int pos);
        void InsertAtPos(T no, int pos);
};
template <class T>
class DoublyCL
{
    private:
       struct Dnode<T> *first;
       struct Dnode<T> *last;
        int iCount;

    public:
      DoublyCL();
        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void InsertAtPos(T iNo, int iPos);
        void DeleteAtPos(int iPos);
};   
template <class T>
class Stack
{
    public:
        struct Snode<T> *first;
        int iCount;

        Stack();
        void push(T iNo);
        T pop();
        void Display();
        int Count();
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
SignlyLLL<T>::SignlyLLL()
{
    cout<<"Inside constructor of SinglyLLL\n";

    this->first = NULL;
    this->iCount = 0;
}

template <class T>
void SignlyLLL<T>::InsertFirst(T iNo)
{
    struct Snode<T> * newn = NULL;
    
    newn = new struct Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    newn->next = this->first;
    this->first = newn;

    this->iCount++;
}

template <class T>
void SignlyLLL<T>::InsertLast(T iNo)
{
    struct Snode<T> * newn = NULL;
    struct Snode<T> * temp = NULL;

    newn = new struct Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if(this->first == NULL)
    {
        this->first = newn;
    }
    else
    {
        temp = this->first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }

    this->iCount++;
}

template <class T>
void SignlyLLL<T>::DeleteFirst()
{
    struct Snode<T> * temp = NULL;

    if(this->first == NULL)
    {
        return;
    }
    else if(this->first->next == NULL)
    {
        delete this->first;

        this->first = NULL;
    }
    else
    {
        temp = this->first;
        this->first = this->first->next;

        delete temp;
    }

    this->iCount--;
}

template <class T>
void SignlyLLL<T>::DeleteLast()
{
    struct Snode<T> * temp = NULL;

    if(this->first == NULL)
    {
        return;
    }
    else if(this->first->next == NULL)
    {
        delete this->first;

        this->first = NULL;
    }
    else
    {
        temp = this->first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }

        delete temp->next;
        temp->next = NULL;
    }

    this->iCount--;
}
template <class T>
void SignlyLLL<T>::Display()
{
    if(this->first == NULL)
    {
        return;
    }

    struct Snode<T> * temp = this->first;

    while(temp != NULL)
    {
        cout<<"| "<< temp->data << " | -> ";
        temp = temp->next;
    }

    cout<<"NULL\n";
}

template <class T>
int SignlyLLL<T>::Count()
{
    return iCount;
}

template <class T>
void SignlyLLL<T>::InsertAtPos(T iNo, int iPos)
{
    struct Snode<T> * newn = NULL;
    struct Snode<T> * temp = NULL;

    int i = 0;

    if(iPos < 1 || iPos > this->iCount + 1)
    {
        cout<< "Invalid position.\n";
        return;
    }

    if(iPos == 1)
    {
        this->InsertFirst(iNo);
    }
    else if(iPos == this->iCount+1)
    {
        this->InsertLast(iNo);
    }
    else
    {
        newn = new struct Snode<T>;

        newn->data = iNo;
        newn->next = NULL;

        temp = this->first;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        this->iCount++;
    }
}

template <class T>
void SignlyLLL<T>::DeleteAtPos(int iPos)
{
    int i = 0;

    struct Snode<T> * temp = NULL;
    struct Snode<T> * target = NULL;

    if(this->first == NULL)
    {
        return;
    }
    
    if(iPos < 1 || iPos > this->iCount)
    {
        cout<<"Invalid position.\n";
        return;
    }

    if(iPos == 1)
    {
        this->DeleteFirst();
    }
    else if(iPos == this->iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = this->first;

        for(i = 1; i < iPos-1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;
        
        temp->next = temp->next->next;
        delete target;

        this->iCount--;
    }
}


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

template <class T>
DoublyLLL<T>::DoublyLLL()
{
    cout<<"Inside constructor of DoublyLLL\n";

    this->first = NULL;
    this->last = NULL;
    this->iCount = 0;
}

template <class T>
void DoublyLLL<T>::InsertFirst(T iNo)
{
    struct Dnode<T> * newn = NULL;

    newn = new struct Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;

        
    }
    else
    {
        newn->next = first;
        first->prev = newn;

        first = newn;
    }

    iCount++;
}

template <class T>
void DoublyLLL<T>::InsertLast(T iNo)
{
    struct Dnode<T> * newn = NULL;

    newn = new struct Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        newn->prev = last;
        last = newn;
    }

    iCount++;
}

template <class T>
void DoublyLLL<T>::DeleteFirst()
{
    if(first == NULL && last == NULL)
    {
        return;
    }
    else if(first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }
    else
    {
        first = first -> next;
        delete first->prev;

        first->prev = NULL;
    }
    iCount--;
}

template <class T>
void DoublyLLL<T>::DeleteLast()
{
    struct Dnode<T> * temp = NULL;

    if(first == NULL && last == NULL)
    {
        return;
    }
    else if(first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }
    else
    {
        temp = first;

        while(temp -> next != last)
        {
            temp = temp -> next;
        }

        delete last;
        last = temp;

        last->next = NULL;
    }
    iCount--;
}

template <class T>
void DoublyLLL<T>::Display()
{
    if(first == NULL && last == NULL)
    {
        return;
    }

    struct Dnode<T> * temp = first;

    cout<<"NULL <=> ";

    while (temp != NULL)
    {
        cout<<"| "<<temp->data<<" | <=> ";
        temp = temp -> next;
    }
    
    cout<<"NULL\n";
}

template <class T>
int DoublyLLL<T>::Count()
{
    return iCount;
}

template <class T>
void DoublyLLL<T>::DeleteAtPos(int iPos)
{
    struct Dnode<T> * temp = NULL;
    struct Dnode<T> * target = NULL;
    
    int i = 0;
    
    if(iPos < 1 || iPos > iCount)
    {
        cout<<"Invalid position\n";
        return;
    }

    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(i = 1; i < iPos-1; i++)
        {
            temp = temp -> next;
        }

        target = temp -> next;

        temp->next = target->next;
        temp->next->prev = temp;

        delete target;

        iCount--;
    }
}

template <class T>
void DoublyLLL<T>::InsertAtPos(T iNo, int iPos)
{
    struct Dnode<T> * temp = NULL;
    struct Dnode<T> * newn = NULL;

    int i = 0;

    if(iPos < 1 || iPos > iCount+1)
    {
        cout<<"Invalid position\n";
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if(iPos == iCount+1)
    {
        InsertLast(iNo);
    }
    else
    {
        newn = new struct Dnode<T>;

        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        temp = first;

        for(i = 1; i < iPos -1; i++)
        {
            temp = temp -> next;
        }

        newn->next = temp -> next;
        temp->next->prev = newn;

        temp->next = newn;
        newn->prev = temp;

        iCount++;
    }
}

     template<class T>
      DoublyCL<T>::DoublyCL()
        {
         cout<<"Inside constructor of DoublyCL\n";

           this-> first = NULL;
           this-> last = NULL;
           this-> iCount = 0;
        }

       template<class T>
        void DoublyCL<T>:: InsertFirst(T iNo)
        {
          struct  Dnode<T> *newn = new Dnode<T>;

            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;

            if(first == NULL)
            {
                first = newn;
                last = newn;
            }
            else
            {
                newn->next = first;
                first->prev = newn;
                first = newn;
            }

            last->next = first;
            first->prev = last;

            iCount++;
        }
        template<class T>
        void DoublyCL<T>:: InsertLast(T iNo)
        {
            Dnode<T> *newn = new Dnode<T>;

            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;

            if(first == NULL)
            {
                first = newn;
                last = newn;
            }
            else
            {
                last->next = newn;
                newn->prev = last;
                last = newn;
            }

            last->next = first;
            first->prev = last;

            iCount++;
        }
       template<class T>
        void DoublyCL<T>:: DeleteFirst()
        {
            if(first == NULL)
            {
                return;
            }
            else if(first == last)
            {
                delete first;
                first = NULL;
                last = NULL;
            }
            else
            {
               struct Dnode<T> *temp = first;

                first = first->next;
                first->prev = last;
                last->next = first;

                delete temp;
            }

            iCount--;
        }
        template<class T>
        void DoublyCL<T>:: DeleteLast()
        {
            if(first == NULL)
            {
                return;
            }
            else if(first == last)
            {
                delete first;
                first = NULL;
                last = NULL;
            }
            else
            {
               struct Dnode<T> *temp = last;

                last = last->prev;
                last->next = first;
                first->prev = last;

                delete temp;
            }

            iCount--;
        }
         template<class T>
        void DoublyCL<T>:: Display()
        {
          struct Dnode<T> *temp = first;

            if(first == NULL)
            {
                return;
            }

            do
            {
                cout<<"| "<<temp->data<<" | -> ";
                temp = temp->next;
            }
            while(temp != first);

            cout<<"\n";
        }
       template<class T>
        int DoublyCL<T>::Count()
        {
            return iCount;
        }
        template<class T>
        void DoublyCL<T>::InsertAtPos(T iNo, int iPos)
        {
           struct  Dnode<T> *temp = NULL;
           struct Dnode<T> *newn = NULL;
           int iSize=0;

            if((iPos < 1) || (iPos > iSize + 1))
            {
                return;
            }

            if(iPos == 1)
            {
                InsertFirst(iNo);
            }
            else if(iPos == iSize + 1)
            {
                InsertLast(iNo);
            }
            else
            {
                newn = new Dnode<T>;

                newn->data = iNo;
                newn->next = NULL;
                newn->prev = NULL;

                temp = first;

                for(int i = 1; i < iPos - 1; i++)
                {
                    temp = temp->next;
                }

                newn->next = temp->next;
                newn->prev = temp;

                temp->next->prev = newn;
                temp->next = newn;

                iCount++;
            }
        }
        template<class T>
        void DoublyCL<T>:: DeleteAtPos(int iPos)
        {
            struct Dnode<T> *temp = NULL;

            if((iPos < 1) || (iPos > iCount))
            {
                return;
            }

            if(iPos == 1)
            {
                DeleteFirst();
            }
            else if(iPos == iCount)
            {
                DeleteLast();
            }
            else
            {
                temp = first;

                for(int i = 1; i < iPos; i++)
                {
                    temp = temp->next;
                }

                temp->prev->next = temp->next;
                temp->next->prev = temp->prev;

                delete temp;

                iCount--;
            }
        }



template <class T>
Stack<T> :: Stack()
{
    cout<<"Stack object gets created succesfully\n";
    
    first = NULL;
    iCount = 0;
}

template <class T>
void Stack<T> :: push(T iNo)
{
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;
}

template <class T>
T Stack<T> :: pop()
{
    T iRet;
    struct Snode<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Stack is empty\n";
        return -1;
    }
    else
    {
        iRet = first->data;

        temp = first;
        first = first -> next;
        delete temp;

        iCount--;

        return iRet;
    }
}

template <class T>
void Stack<T> :: Display()
{
    struct Snode<T> * temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<temp->data<<"\n";
        temp = temp->next;
    }

    cout<<endl;
}

template <class T>
int Stack<T> :: Count()
{
    return iCount;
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
    return 0;
}