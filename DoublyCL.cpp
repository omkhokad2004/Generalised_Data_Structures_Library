
#include<iostream>
using namespace std;

template <class T>
struct Dnode
{
    T data;
    struct Dnode<T> *next;
    struct Dnode<T> *prev;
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

            if((iPos < 1) || (iPos > iCount + 1))
            {
                return;
            }

            if(iPos == 1)
            {
                InsertFirst(iNo);
            }
            else if(iPos == iCount + 1)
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


int main()
{
    
    DoublyCL<int> dobj;
    int iRet=0;

    dobj.Display();
    iRet=dobj.Count();
    cout<<"LL is: "<<iRet<<endl;

    dobj.InsertFirst(51);
    dobj.InsertFirst(21);
    dobj.InsertFirst(11);
   
    dobj.Display();
    iRet=dobj.Count();
    cout<<"LL is: "<<iRet<<endl;

    dobj.InsertLast(101);
    dobj.InsertLast(111);
    dobj.InsertLast(121);

    dobj.Display();
    iRet=dobj.Count();
    cout<<"LL is: "<<iRet<<endl;


    dobj.InsertAtPos(105,4);

    dobj.Display();
    iRet=dobj.Count();
    cout<<"LL is: "<<iRet<<endl;

    dobj.DeleteFirst();

    dobj.Display();
    iRet=dobj.Count();
    cout<<"LL is: "<<iRet<<endl;

    dobj.DeleteLast();
    
    dobj.Display();
    iRet=dobj.Count();
    cout<<"LL is: "<<iRet<<endl;
    
    dobj.DeleteAtPos(5);

    dobj.Display();
    iRet=dobj.Count();
    cout<<"LL is: "<<iRet<<endl;

    return 0;
}
