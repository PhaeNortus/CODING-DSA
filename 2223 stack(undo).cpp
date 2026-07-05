#include <iostream>
using namespace std;

class UndoStack
{
    public:
    UndoStack();
    UndoStack(int StackSize);
    ~UndoStack();
    void Push(string Value);
    string Pop();

    private:
    string *Array;
    int CurrentPosition;
    int MaxCapacity;
};

UndoStack::UndoStack()
{
    MaxCapacity=50;
    Array=new string[MaxCapacity];
    CurrentPosition=-1;
    cout<<"Data Undo\n";
}

UndoStack::UndoStack(int StackSize)
{
    MaxCapacity = StackSize;
    Array = new string[MaxCapacity];
    CurrentPosition = -1;
    cout << "Data Undo with size " << MaxCapacity << "\n";
}

UndoStack::~UndoStack()
{
    delete [] Array;
    cout<<"Data Clear\n";
}

void UndoStack::Push(string Value)
{
    if(CurrentPosition<MaxCapacity-1)
    {
        CurrentPosition=CurrentPosition+1;
        Array[CurrentPosition]=Value;
  }
  else
       cout<<"Data Full\n";
}

string UndoStack::Pop()
{
    string Data;

    if(CurrentPosition>=0)
    {
        Data=Array[CurrentPosition];
        CurrentPosition=CurrentPosition-1;

        return Data;
    }
    else
    {
        cout<<"Data Unavailable\n";
        return " ";
    }
}

int main()
{
    UndoStack AK;
    AK.Push("ayam");
    AK.Pop();
}

//A Stack is a linear data structure where elements can only be added or removed from a single end, called the Top.

//Last-In-First-Out: The newest item added to the stack is always the first one to be taken out.
//Real-World Example: Clicking the browser 'Back' button pops the last webpage 
//you visited off the stack so you can return to the previous one.

//Push: Adds a new item onto the Top of the stack.
//Pop: Removes and returns the item currently at the Top.
//Top / Peek: Looks at the item on the Top without deleting it.