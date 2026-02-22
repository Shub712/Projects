//////////////////////////////////////////
// Generalised Data Structure Library
//////////////////////////////////////////

/*
------------------------------------------------------------------------------------------------
Type                Name of class for node              Name of class for functionality
------------------------------------------------------------------------------------------------    
SinglyLinear        SinglyLLLnode                       SinglyLL            Done
SinglyCircular      SinglyCLLnode                       SinglyCLL           Done
DoublyLinear        DoublyLLLnode                       DoublyLLL           Done
DoublyCircular      DoublyCLLnode                       DoublyCLL           Done
Queue               Queuenode                           Queue               Done
Stack               Stacknode                           Stack               Done
------------------------------------------------------------------------------------------------
*/

#include<iostream>
using namespace std;

//////////////////////////////////////////////////////////////////
// SINGLY LINEAR LINKEDLIST USING GENERIC APPROACH
/////////////////////////////////////////////////////////////////

#pragma pack(1)
template <class T>
class SinglyLLLnode
{
    public :
        T data;
        SinglyLLLnode <T> *next;

        SinglyLLLnode(T no)
        {
            this -> data = no;
            this -> next = NULL;
        }
};

template <class T>
class SinglyLLL
{
    private:            
        SinglyLLLnode <T> * first;
        int iCount;

    public:
        SinglyLLL();
        void InsertFirst(T);
        void InsertLast(T);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void InsertAtPos(T , int );
        void DeleteAtPos(int );
        bool Search(T);

};

template <class T>
SinglyLLL <T> :: SinglyLLL()
{
    this->first = NULL;
    this->iCount = 0;
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertFirst
//  Input :         Data of Node  
//  Output :        Nothing
//  Description :   Used to insert node at the first position
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////


template <class T>
void SinglyLLL <T>:: InsertFirst(T no) 
{
    SinglyLLLnode <T> * newn = NULL;

    newn = new SinglyLLLnode <T>(no);
    
    newn -> next = this->first;
    this->first = newn;

    this->iCount++;

}

////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertLast
//  Input :         Data of Node  
//  Output :        Nothing
//  Description :   Used to insert node at the last position
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void SinglyLLL <T>:: InsertLast(T no)
{
    SinglyLLLnode <T> * newn = NULL;
    SinglyLLLnode <T> * temp = NULL;

    newn = new SinglyLLLnode<T>(no);

    if(this->iCount == 0)    
    {
        this->first = newn;
    }
    else
    {
        temp = this->first;

        while(temp->next != NULL)
        {
            temp = temp -> next;
        }

        temp -> next = newn;
    }

    this->iCount++;
    
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteFirst
//  Input :         Nothing  
//  Output :        Nothing
//  Description :   Used to Delete node at the first position
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void SinglyLLL <T>:: DeleteFirst()
{
    SinglyLLLnode <T>* temp = NULL;

    if(this->first == NULL)
    {
        return;
    }

    else if(this->first -> next == NULL)  // else if (this->iCount == 1)
    {
        delete this->first;
        this->first = NULL;
    }

    else
    {
        temp = this->first;
        this->first = this->first -> next;
        delete temp;
    }

    this->iCount --;
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteLast
//  Input :         Nothing  
//  Output :        Nothing
//  Description :   Used to delete node at the last position
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void SinglyLLL <T>:: DeleteLast()
{
    SinglyLLLnode<T> * temp = NULL;

    if(this->first == NULL)
    {
        return;
    }

    else if(this->first -> next == NULL)
    {
        delete this->first;
        this->first = NULL;
    }

    else
    {
        temp = this->first;

        while(temp -> next -> next != NULL)
        {
            temp = temp -> next;
        }

        delete temp -> next;
        temp -> next = NULL;
    }

    this->iCount--;
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Input :         Nothing 
//  Output :        Nothing
//  Description :   Used to display the nodes in the linked list
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void SinglyLLL <T> :: Display()
{

    SinglyLLLnode <T> * temp = NULL;
    int iCnt = 0;

    temp = this->first;

    for(iCnt = 1; iCnt <= this->iCount; iCnt++)   
    {
        cout<<"|"<<temp -> data<<"|->";
        temp = temp->next;
    }

    cout<<"NULL\n";
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : Count
//  Input :         Nothing 
//  Output :        integer
//  Description :   Used to count nodes from the linked list
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
int SinglyLLL <T> :: Count()
{
    return this->iCount;
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertAtPos
//  Input :         Data of Node & Position 
//  Output :        Nothing
//  Description :   Used to insert node at the given position
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void SinglyLLL <T> :: InsertAtPos(T no, int pos)
{
    SinglyLLLnode <T> * temp = NULL;
    SinglyLLLnode <T> * newn = NULL;

    int iCnt = 0;

    if(pos<1 || pos > this->iCount+1)
    {
        cout<<"Invalid position\n";
        return;
    }

    if(pos==1)
    {
        this->InsertFirst(no);
    }

    else if(pos == this->iCount+1)
    {
        this->InsertLast(no);
    }

    else 
    {
        newn = new SinglyLLLnode<T>(no);
        temp = this->first;

        for(iCnt = 1; iCnt < (pos-1); iCnt++)
        {
            temp = temp -> next;
        }

        newn -> next = temp -> next;
        temp -> next = newn;

        this->iCount++;
    }
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteAtPos
//  Input :         Position 
//  Output :        Nothing
//  Description :   Used to delete node from the given position
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void SinglyLLL <T>:: DeleteAtPos(int pos)
{
    SinglyLLLnode <T> * temp = NULL;
    SinglyLLLnode <T> * target = NULL;

    int iCnt = 0;

    if(pos<1 || pos>this->iCount)
    {
        cout<<"Invalid position\n";
        return;
    }

    if(pos == 1)
    {
        this->DeleteFirst();
    }

    else if(pos == this->iCount)
    {
        this->DeleteLast();
    }

    else 
    {
        temp = this->first;

        for(iCnt = 1; iCnt<pos-1; iCnt++)
        {
            temp = temp -> next;
        }
        
        target = temp -> next;
        temp->next = target -> next;
        delete target;

        this->iCount--;
    }
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : Search
//  Input :         Data of Node  
//  Output :        Nothing
//  Description :   Used to search the node
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
bool SinglyLLL <T> :: Search(T No)
{
    SinglyLLLnode <T> * temp = NULL;
    bool bRet = false;

    if( this -> first == NULL)
    {
        cout<<"The Linked List is empty\n";
        return false;
    }

    else 
    {
        temp = this->first;
        
        while(temp != NULL)
        {
            if(temp -> data == No)
            {
                return bRet = true;
            }
            temp = temp -> next;
        }
        
        return bRet;

    }
}


/////////////////////////////////////////////////////////////////
// DOUBLY LINEAR LINKEDLIST USING GENERIC APPROACH
/////////////////////////////////////////////////////////////////

#pragma pack(1)
template <class T>
class DoublyLLLnode
{
    public:
        T data;
        DoublyLLLnode *next;
        DoublyLLLnode *prev;

        DoublyLLLnode(T No)
        {
            this -> data = No;
            this -> next = NULL;
            this -> prev = NULL;
        }
};

template <class T>
class DoublyLLL
{
    private:
        DoublyLLLnode <T> * first;
        int iCount;
    public:
        DoublyLLL();

        void InsertFirst(T);
        void InsertLast(T);
        void InsertAtPos(T,int);

        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int);

        void Display();
        int Count();
        bool Search(T);

};

template <class T>
DoublyLLL <T> :: DoublyLLL()
{
    cout<<"Linked List gets created\n";

    this -> first = NULL;
    this -> iCount = 0;
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertFirst
//  Input :         Data of Node  
//  Output :        Nothing
//  Description :   Used to insert node at the first position
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void DoublyLLL <T> :: InsertFirst(T No)
{
    DoublyLLLnode <T> *newn = NULL;

    newn = new DoublyLLLnode <T> (No);

    if(this -> first == NULL)
    {
        this -> first = newn;
    }
    else
    {
        newn -> next = this -> first;
        this -> first -> prev = newn;
        this -> first = newn;
    }

    this -> iCount ++;
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertLast
//  Input :         Data of Node  
//  Output :        Nothing
//  Description :   Used to insert node at the last position
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void DoublyLLL <T> :: InsertLast(T No)
{
    DoublyLLLnode <T> *newn = NULL;
    DoublyLLLnode <T> *temp = NULL;
    newn = new DoublyLLLnode <T> (No);

    if(this -> first == NULL)
    {
        this -> first = newn;
    }

    else
    {
        temp = this -> first;

        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }

        temp -> next = newn;
        newn -> prev = temp;
    }
    this -> iCount ++;

}

////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteFirst
//  Input :         Nothing 
//  Output :        Nothing
//  Description :   Used to delete node at the first position
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void DoublyLLL <T> :: DeleteFirst()
{
    if(this -> first == NULL)       // LL is Empty
    {
        return;
    }

    else if(this -> first -> next == NULL) // LL contains 1 Node
    {
        delete this -> first;
        this -> first = NULL;
    }

    else    // LL contains more than 1 node
    {
        this -> first = this -> first -> next;
        delete this -> first -> prev;
        this -> first -> prev = NULL;
    }
    this -> iCount --;
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteLast
//  Input :         Nothing 
//  Output :        Nothing
//  Description :   Used to delete node at the last position
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void DoublyLLL <T> :: DeleteLast()
{
    DoublyLLLnode <T> *temp = NULL;

    if(this -> first == NULL)       // LL is Empty
    {
        return;
    }

    else if(this -> first -> next == NULL) // LL contains 1 Node
    {
        delete this -> first;
        this -> first = NULL;
    }

    else    // LL contains more than 1 node
    {
       temp = this -> first;

       while(temp -> next -> next != NULL)
       {
            temp = temp -> next;
       }

       delete temp -> next;
       temp -> next = NULL;
    }
    this -> iCount --;
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Input :         Nothing  
//  Output :        Nothing
//  Description :   Used to display the nodes from the linked list
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void DoublyLLL <T> :: Display()
{
    DoublyLLLnode <T> *temp = NULL;
    temp = this -> first;

    cout<<"\nNULL<=>";
    while(temp != NULL)
    {
        cout<<"| "<<temp -> data<<"|<=>";
        temp = temp -> next;
    }
    cout<<"NULL\n";
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : Count
//  Input :         Nothing  
//  Output :        Integer
//  Description :   Used to count node from the linked list
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
int DoublyLLL <T> :: Count()
{
    return this -> iCount;
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertAtPos
//  Input :         Data of Node & Position 
//  Output :        Nothing
//  Description :   Used to insert node at the given position
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void DoublyLLL <T> :: InsertAtPos(T no,int pos)
{
    DoublyLLLnode <T> *newn = NULL;
    DoublyLLLnode <T> *temp =NULL;
    int iCnt = 0;

    if((pos < 1) || (pos > this -> iCount + 1))
    {
        cout<<"Invalid Position\n";
        return;
    }

    if(pos == 1)
    {
        this -> InsertFirst(no);
    }

    else if(pos == this -> iCount+1)
    {
        this -> InsertLast(no);
    }

    else
    {
        newn = new DoublyLLLnode<T>(no);
        temp = this -> first;

        for(iCnt = 1; iCnt<pos-1; iCnt++)
        {
            temp = temp -> next;
        }

        newn -> next = temp -> next;
        temp ->next -> prev = newn;

        temp -> next = newn;
        newn -> prev = temp;

        this -> iCount++;

    }
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteAtPos
//  Input :         Nothing
//  Output :        Nothing
//  Description :   Used to delete node from the given position
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void DoublyLLL <T> :: DeleteAtPos(int pos)
{
    DoublyLLLnode <T> *temp =NULL;
    DoublyLLLnode <T> *target =NULL;

    int iCnt = 0;

    if((pos<1) || (pos > this -> iCount ))
    {
        cout<<"Invalid Position\n";
        return;
    }

    if(pos == 1)
    {
        this -> DeleteFirst();
    }

    else if(pos == this -> iCount)
    {
        this -> DeleteLast();
    }

    else
    {
        temp = this -> first;

        for(iCnt = 1; iCnt<pos-1; iCnt++)
        {
            temp = temp -> next;
        }

        target = temp -> next;

        temp -> next = target -> next;
        target -> next -> prev = temp;

        delete target;

        this -> iCount --;

    }
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : Search
//  Input :         Data that you want to search
//  Output :        Nothing
//  Description :   Used to search the data in the linked list
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
bool DoublyLLL <T> :: Search(T No)
{
    DoublyLLLnode <T> *temp = NULL;
    bool bRet = false;
    
    if(this -> first == NULL)
    {
        cout<<"The Linked List is Empty\n";
        return false;
    }

    else
    {
        temp = this -> first;

        while(temp != NULL)
        {
            if(temp -> data == No)
            {
                bRet = true;
                return bRet;
            }

            temp = temp -> next;
        }

        return bRet;
    }

}

/////////////////////////////////////////////////////////////////
// SINGLY CIRCULAR LINKEDLIST USING GENERIC APPROACH
/////////////////////////////////////////////////////////////////

template <class T>
struct SinglyCLLnode
{
    T data;
    struct SinglyCLLnode<T> *next;
};

template <class T>
class SinglyCLL
{
    private:
        struct SinglyCLLnode<T> * first;
        struct SinglyCLLnode<T> * last;
        int iCount;

    public:
        SinglyCLL();
        void InsertFirst(T );
        void InsertLast(T );
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void DeleteAtPos(int);
        void InsertAtPos(T,int);
        bool Search(T);
};

template <class T>
SinglyCLL<T>::SinglyCLL()
{
    cout<<"Inside constructor of SinglyCLL\n";

    this->first = NULL;
    this->last = NULL;
    this->iCount = 0;
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertFirst
//  Input :         Data of Node  
//  Output :        Nothing
//  Description :   Used to insert node at the first position
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void SinglyCLL<T>::InsertFirst(T no)
{
    struct SinglyCLLnode<T> * newn = NULL;

    newn = new struct SinglyCLLnode<T>;

    newn->data = no;
    newn->next = NULL;

    if(first == NULL && last == NULL)   // if(iCount == 0)
    {
        first = newn;
        last = newn;

        last->next = first;
    }
    else
    {
        newn->next = first;
        first = newn;

        last->next = first;
    }

    iCount++;
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertLast
//  Input :         Data of Node  
//  Output :        Nothing
//  Description :   Used to insert node at the last position
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void SinglyCLL<T>::InsertLast(T no)
{
    struct SinglyCLLnode<T> * newn = NULL;

    newn = new struct SinglyCLLnode<T>;

    newn->data = no;
    newn->next = NULL;

    if(first == NULL && last == NULL)   // if(iCount == 0)
    {
        first = newn;
        last = newn;

        last->next = first;
    }
    else
    {
        last->next = newn;
        last = newn;

        last->next = first;
    }

    iCount++;
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteFirst
//  Input :         Nothing  
//  Output :        Nothing
//  Description :   Used to delete node at the first position
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void SinglyCLL<T>::DeleteFirst()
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
        delete last->next;

        last->next = first;
    }
    iCount--;
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteLast
//  Input :         Nothing 
//  Output :        Nothing
//  Description :   Used to delete node at the last position
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
///////////////////////////////////////////////////////////////////

template <class T>
void SinglyCLL<T>::DeleteLast()
{
    struct SinglyCLLnode<T> * temp = NULL;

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

        last->next = first;
    }
    iCount--;
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Input :         Nothing
//  Output :        Nothing
//  Description :   Used to display the nodes from the linked list
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void SinglyCLL<T>::Display()
{
    if(first == NULL && last == NULL)
    {
        return;
    }

    struct SinglyCLLnode<T> * temp = first;

    do
    {
        cout<<"| "<<temp->data<<" | -> ";
        temp = temp -> next;
    } while (temp != last ->next);
    
    cout<<"\n";
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : Count
//  Input :         Nothing  
//  Output :        Integer
//  Description :   Used to count the nodes from the linked list
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
int SinglyCLL<T>::Count()
{
    return iCount;
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertAtPos
//  Input :         Nothing  
//  Output :        Nothing
//  Description :   Used to insert node at the given position
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void SinglyCLL<T>::InsertAtPos(T no, int pos)
{
    struct SinglyCLLnode<T> * temp = NULL;
    struct SinglyCLLnode<T> * newn = NULL;

    int i = 0;

    if(pos < 1 || pos > iCount+1)
    {
        cout<<"Invalid position\n";
        return;
    }

    if(pos == 1)
    {
        InsertFirst(no);
    }
    else if(pos == iCount+1)
    {
        InsertLast(no);
    }
    else
    {
        newn = new struct SinglyCLLnode<T>;

        newn->data = no;
        newn->next = NULL;

        temp = first;

        for(i = 1; i < pos -1; i++)
        {
            temp = temp -> next;
        }

        newn->next = temp -> next;
        temp->next = newn;

        iCount++;
    }

    
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteAtPos
//  Input :         Nothing  
//  Output :        Nothing
//  Description :   Used to delete node from the given position
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void SinglyCLL<T>::DeleteAtPos(int pos)
{
    struct SinglyCLLnode<T> * temp = NULL;
    struct SinglyCLLnode<T> * target = NULL;
    
    int i = 0;
    
    if(pos < 1 || pos > iCount)
    {
        cout<<"Invalid position\n";
        return;
    }

    if(pos == 1)
    {
        DeleteFirst();
    }
    else if(pos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(i = 1; i < pos-1; i++)
        {
            temp = temp -> next;
        }

        target = temp -> next;

        temp->next = target->next;
        delete target;

        iCount--;
    }
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : Search
//  Input :         Data that you want to search
//  Output :        Nothing
//  Description :   Used to search the data in the linked list
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
bool SinglyCLL<T>::Search(T no)
{
    struct SinglyCLLnode<T> * temp = NULL;

    if(this -> first == NULL && this ->last == NULL)
    {
        cout<<"Linked is empty\n";
        return false;
    }

    else
    {
        temp = this -> first;

        do
        {
            if(temp -> data == no)
            {
                return true;
            }
            temp = temp -> next;
        }while(temp != this -> first);

        return false;
    }
}

/////////////////////////////////////////////////////////////////
// DOUBLY CIRCULAR LINKEDLIST USING GENERIC APPROACH
/////////////////////////////////////////////////////////////////

template <class T>  
class DoublyCLLnode
{
    public:
        T data;
        DoublyCLLnode<T> *next;
        DoublyCLLnode<T> *prev;

    DoublyCLLnode(T no)
    {
        this -> data = no;
        this -> next = NULL;
        this -> prev = NULL;
    }
};

template <class T>
class DoublyCLL
{
    private:           
        struct DoublyCLLnode<T> *first;
        struct DoublyCLLnode<T> *last;
        int iCount;

    public:
        DoublyCLL();
        void InsertFirst(T No); 
        void InsertLast(T No);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void InsertAtPos(T No, int pos);
        void DeleteAtPos(int pos);
        bool Search(T);

};

template <class T>
DoublyCLL<T>::DoublyCLL()
{
    this->first = NULL;
    this->last = NULL;
    this-> iCount = 0;
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertFirst
//  Input :         Nothing  
//  Output :        Nothing
//  Description :   Used to insert node at the first position
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void DoublyCLL<T>::InsertFirst(T no)
{
    DoublyCLLnode<T> *newn = NULL;

    newn = new DoublyCLLnode<T>(no);
    
    if(this -> first == NULL && this -> last == NULL)
    {
        this -> first = newn;
        this -> last = newn;
    }

    else
    {
        newn -> next = this ->first;
        this -> first -> prev = newn;
        this -> first = newn; 
    }

    this -> last -> next = this -> first;
    this -> first -> prev = this -> last;

    iCount ++;
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertLast
//  Input :         Nothing  
//  Output :        Nothing
//  Description :   Used to insert node at the last position
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void  DoublyCLL<T>::InsertLast(T no)
{
    DoublyCLLnode<T> *newn = NULL;
    DoublyCLLnode<T> *temp = NULL;

    newn = new DoublyCLLnode<T>(no);

    if(this -> first == NULL && this -> last == NULL)
    {
        this -> first = newn;
        this -> last = newn;
    }

    else
    {
        this -> last -> next = newn;
        newn -> prev = this -> last;
        this ->last = newn;
    }

    this -> last -> next = this -> first;
    this -> first ->prev = this -> last;

    iCount++;
            
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteFirst
//  Input :         Nothing  
//  Output :        Nothing
//  Description :   Used to delete node at the first position
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void  DoublyCLL<T>::DeleteFirst()
{
    if(this -> first == NULL && this -> last == NULL)
    {
        return;
    }

    else if(this -> first == this -> last)
    {
        delete this -> first;
        this -> first = NULL;
        this -> last = NULL;
    }

    else
    {
        this -> first = this -> first -> next;
        delete this -> first -> prev;

        this -> last -> next = this -> first;
        this -> first -> prev =  this -> last;
    }

    iCount --;
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteLast
//  Input :         Nothing  
//  Output :        Nothing
//  Description :   Used to delete node at the last position
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void  DoublyCLL<T>::DeleteLast()
{
    if(this -> first == NULL && this -> last == NULL)
    {
        return;
    }

    else if(this -> first == this -> last)
    {
        delete this -> first;
        this -> first = NULL;
        this -> last = NULL;
    }

    else
    {
        this -> last = this -> last -> prev;
        delete this -> last -> next;
    }

    this -> first -> prev = this -> last;
    this -> last -> next = this -> first;

    iCount --;
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Input :         Nothing  
//  Output :        Nothing
//  Description :   Used to display nodes from the linked list
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void  DoublyCLL<T>::Display()
{
    DoublyCLLnode<T> *temp = NULL;
    temp = this -> first;

    temp = this->first;

    cout<<" <=> ";
    do
    {
        cout<<"| "<<temp -> data<<"| <=>";
        temp = temp -> next;
    }while(temp != this->last -> next);

    cout<<"\n";
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : Count
//  Input :         Nothing  
//  Output :        Integer
//  Description :   Used to count the nodes from the linked list
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
int DoublyCLL<T>::Count()
{
    return iCount;
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertAtPos
//  Input :         Nothing  
//  Output :        Nothing
//  Description :   Used to insert node at the given position
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void DoublyCLL<T>::InsertAtPos(T no, int pos)
{
    DoublyCLLnode<T> *temp = NULL;
    DoublyCLLnode<T> *newn = NULL;

    int iCnt = 0;

    if(pos<1 || pos> iCount+1)
    {
        cout<<"Invalid position";
        return;
    }

    if(pos == 1)
    {
        this -> InsertFirst(no);
    }

    else if(pos == iCount+1)
    {
        this -> InsertLast(no);
    }

    else
    {
        newn = new DoublyCLLnode<T>(no);
        
        temp = this -> first;

        for(iCnt = 1; iCnt<pos-1; iCnt ++)
        {
            temp = temp -> next;
        }

        newn -> next = temp -> next;
        newn -> prev = temp;
        
        temp -> next -> prev  = newn;
        temp -> next = newn;

        iCount ++;
    }
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteAtPos
//  Input :         Nothing  
//  Output :        Nothing
//  Description :   Used to delete node from the given position
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void  DoublyCLL<T>::DeleteAtPos(int pos)
{
    DoublyCLLnode<T> *temp = NULL;

    int iCnt = 0;

    if(pos<1 || pos> iCount)
    {
        cout<<"Invalid position";
        return;
    }

    if(pos == 1)
    {
        this -> DeleteFirst();
    }

    else if(pos == iCount)
    {
        this -> DeleteLast();
    }

    else
    {
        temp = this -> first;

        for(iCnt = 1; iCnt<pos-1; iCnt ++)
        {
            temp = temp -> next;
        }

        temp -> next = temp -> next -> next;
        delete temp -> next -> prev;
        temp -> next -> prev = temp;

        iCount --;
    }
        
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : Search
//  Input :         Data that you want to search
//  Output :        Nothing
//  Description :   Used to search the data in the linked list
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
bool  DoublyCLL<T>::Search(T no)
{
    DoublyCLLnode<T> *temp = NULL;

    if (this -> first == NULL && this -> last == NULL)
    {
        cout<<"Linked list is empty\n";
        return false;
    }
    else
    {
        temp = this -> first;
        do
        {
            if (temp -> data == no)
            {
                return true;
            }
            temp = temp -> next;
        }while(temp != this->last -> next);

        return false;   
    }

}


//////////////////////////////////////////////////////////////////
// STACK USING GENERIC APPROACH
/////////////////////////////////////////////////////////////////

#pragma pack(1)
template <class T>
class Stacknode
{
    public :
        T data;
        Stacknode<T> *next;

        Stacknode(T no)
        {
            this -> data  = no;
            this -> next = NULL;
        }
};

template <class T>
class Stack
{
    private:
        Stacknode<T> *first;
        int iCount;

        public:
            Stack();

            void Push(T);     
            T Pop();         
            T Peep();
            void Display();
            int Count();
};

template <class T>
Stack <T> :: Stack()
{
    cout<<"Stack gets created successfully\n";
    this -> first = NULL;
    this -> iCount = 0; 
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : Push
//  Input :         Data of node  
//  Output :        Nothing
//  Description :   Used to insert node
//  Author :        Shubham Kiran Pawar
//  Date :          09/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void Stack <T> :: Push(T no)
{
    Stacknode <T> *newn = NULL;

    newn = new Stacknode <T> (no);

    newn -> next = this -> first;
    this -> first = newn;

    this -> iCount++;
} 

////////////////////////////////////////////////////////////////////
//
//  Function Name : Pop
//  Input :         Nothing  
//  Output :        Nothing
//  Description :   Used to delete node from stack
//  Author :        Shubham Kiran Pawar
//  Date :          09/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
T Stack <T> :: Pop()
{
    T Value = 0;
    Stacknode <T> *temp =  this -> first;

    if(this -> first== NULL)
    {
        cout<<"Stack is empty\n";
        return -1;
    }

    Value = this -> first -> data;
    this -> first = this -> first -> next;
    delete temp;

    this -> iCount--;

    return Value;
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : Peep
//  Input :         Nothing  
//  Output :        Data of a node
//  Description :   Used to display node's data from stack
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
T Stack <T> :: Peep()
{
    T Value = 0;

    if(this -> first== NULL)
    {
        cout<<"Stack is empty\n";
        return -1;
    }

    Value = this -> first -> data;
    return Value;
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Input :         Nothing  
//  Output :        Nothing
//  Description :   Used to Display nodes from the stack
//  Author :        Shubham Kiran Pawar
//  Date :          09/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void Stack <T> :: Display()
{
    Stacknode <T>*temp = this -> first;

    if(this -> first == NULL)
    {
        cout<<"Stack is empty\n";
        return;
    }

    while(temp != NULL)
    {
        cout<<"|\t"<<temp ->data<<"\t|\n";
        temp = temp -> next;
    }
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : Count
//  Input :         Nothing  
//  Output :        Integer (count)
//  Description :   Used to count nodes from the stack
//  Author :        Shubham Kiran Pawar
//  Date :          06/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
int Stack <T> :: Count()
{
    return this -> iCount;
}

//////////////////////////////////////////////////////////////////
// QUEUE USING GENERIC APPROACH
/////////////////////////////////////////////////////////////////

#pragma pack(1)
template <class T>
class Queuenode
{
    public :
        T data;
        Queuenode <T> *next;

        Queuenode(T no)
        {
            this -> data  = no;
            this -> next = NULL;
        }
};

template <class T>
class Queue
{
    private:
        Queuenode <T> *first;
        Queuenode <T> *last;
        int iCount;

        public:
            Queue();

            void Enqueue(T);     
            T Dequeue();          
            void Display();
            int Count();
};

template <class T>
Queue <T>:: Queue()
{
    cout<<"Queue gets created successfully\n";
    this -> first = NULL;
    this -> last = NULL;
    this -> iCount = 0; 
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : Enqueue
//  Input :         data of node  
//  Output :        Nothing
//  Description :   Used to insert node in the queue
//  Author :        Shubham Kiran Pawar
//  Date :          09/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void Queue <T> :: Enqueue(T no)
{
    Queuenode <T> *newn = NULL;

    newn = new Queuenode<T>(no);

    if(this -> first == NULL && this -> last == NULL)
    {
        this -> first = newn;
        this -> last = newn;
    }
    else
    {
        this -> last -> next = newn;
        this -> last = newn;
    }

    this -> iCount++;
} 

////////////////////////////////////////////////////////////////////
//
//  Function Name : Dequeue
//  Input :         Nothing  
//  Output :        Nothing
//  Description :   Used to delete node from the queue
//  Author :        Shubham Kiran Pawar
//  Date :          09/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
T Queue <T> :: Dequeue()
{
    T Value = 0;
    Queuenode <T> *temp =  this -> first;

    if(this -> first== NULL && this -> last == NULL)
    {
        cout<<"Queue is empty\n";
        return -1;
    }

    Value = this -> first -> data;

    if(this -> first -> next == NULL)
    {
        delete this -> first;
        this -> first = NULL;
        this -> last = NULL;
    }

    else
    {
        this -> first = this -> first -> next;
        delete temp;
    }

    this -> iCount--;
    return Value;
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Input :         Nothing  
//  Output :        Nothing
//  Description :   Used to display node from the queue
//  Author :        Shubham Kiran Pawar
//  Date :          09/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
void Queue <T> :: Display()
{
    Queuenode <T> *temp = this -> first;

    if(this -> first == NULL && this -> last == NULL)
    {
        cout<<"queue is empty\n";
        return;
    }

    while(temp != NULL)
    {
        cout<<"| "<<temp ->data<<" | - ";
        temp = temp -> next;
    }
    cout<<"\n";
}

////////////////////////////////////////////////////////////////////
//
//  Function Name : Count
//  Input :         Nothing  
//  Output :        integer
//  Description :   Used to count the nodes from the queue
//  Author :        Shubham Kiran Pawar
//  Date :          09/01/2026
//
////////////////////////////////////////////////////////////////////

template <class T>
int Queue <T> :: Count()
{
    return this -> iCount;
}


/////////////////////////////////////// End Of Library ////////////////////////////////////////////

int main()
{

    return 0;
}