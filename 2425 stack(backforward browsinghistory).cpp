#include <iostream>
using namespace std;

class BrowsingHistory
{
    public:
    BrowsingHistory();
    BrowsingHistory(int StackSize);
    ~BrowsingHistory();
    void Push(int PageID);
    int Pop();
    int Top();

    private:
    int *Array;
    int CurrentPosition;
    int MaxCapacity;
};

BrowsingHistory::BrowsingHistory()
{
    MaxCapacity=50;
    Array=new int[MaxCapacity];
    CurrentPosition=-1;
    cout<<"Browsing History Cleared.\n";
}

BrowsingHistory::BrowsingHistory(int StackSize)
{
    Array=new int[StackSize];
    MaxCapacity=StackSize;
    CurrentPosition=-1;
    cout<<"Prev Page\n";
}

BrowsingHistory::~BrowsingHistory()
{
    delete[] Array;
    cout<<"No History";
}

void BrowsingHistory::Push(int PageID)
{
    if(CurrentPosition<MaxCapacity-1)
    {
        CurrentPosition=CurrentPosition+1;
        Array[CurrentPosition]=PageID;
    }
    else
        cout << "History Full\n";
}

int BrowsingHistory::Pop()
{
    if(CurrentPosition>=0)
    {
        int Page=Array[CurrentPosition];
        CurrentPosition=CurrentPosition-1;
        cout << "Navigated to Page " << Page << "\n";
        return Page;
    }
    else
    {
        cout << "Cannot go back. No History Found.\n";
        return -1;
    }
}

int BrowsingHistory::Top()
{
   if(CurrentPosition >= 0)
    {
        return Array[CurrentPosition];
    }
    else
    {
        return -1;
    }
}

int main()
{
   BrowsingHistory browser; 
    
    browser.Push(101); 
    browser.Push(102); 
    browser.Push(103); 
    
    cout << "Currently viewing page: " << browser.Top() << "\n\n";
    
    browser.Pop();    
    
    cout << "Currently viewing page: " << browser.Top() << "\n\n";
}
//Stack ADT & LIFO Principle: A stack is a linear data structure where elements are added and removed 
//from the same end (the Top). It follows the Last-In-First-Out (LIFO) rule.

//Browser Context: In a web browser, the most recently visited webpage is always at the top of the stack.
//When a user clicks the 'Back' button, the browser performs a Pop operation, removing that last-visited page first 
//so the user can see the previous page in their history.