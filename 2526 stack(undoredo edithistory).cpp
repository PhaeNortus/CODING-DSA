#include <iostream>
using namespace std;

class UndoRedoHistory
{
    public:
    UndoRedoHistory();
    UndoRedoHistory(int StackSize);
    ~UndoRedoHistory();
    void Push(string Value);
    string Pop();
    string Top();

    private:
    string *Array;
    int MaxCapacity;
    int CurrentPosition;
};

UndoRedoHistory::UndoRedoHistory()
{
    MaxCapacity=50;
    Array=new string[MaxCapacity];
    CurrentPosition=-1;
    cout<<"History is cleared\n";
}

UndoRedoHistory::UndoRedoHistory(int StackSize)
{
    Array=new string[StackSize];
    MaxCapacity=StackSize;
    CurrentPosition=-1;
    cout<<"History Added\n";
}

UndoRedoHistory::~UndoRedoHistory()
{
    delete []Array;
    cout<<"History Removed\n";
}

void UndoRedoHistory::Push(string Value)
{
    if(CurrentPosition<MaxCapacity-1)
    {
        CurrentPosition=CurrentPosition+1;
        Array[CurrentPosition]=Value;
    }
    else
        cout<<"History Full\n";
}

string UndoRedoHistory::Pop()
{
    if(CurrentPosition>=0)
    {
        string Data=Array[CurrentPosition];
        CurrentPosition=CurrentPosition-1;
        cout<<"Navigate to Edit"<<Data<<"\n";
        return Data;
    }
    else
    {
        cout<<"History Empty\n";
        return" ";
    }
}

string UndoRedoHistory::Top()
{
    if(CurrentPosition>=0)
    {
        return Array[CurrentPosition];
    }
    else
    {
        return" ";
    }
}

int main()
{
    UndoRedoHistory AQ;
    AQ.Push("broooo");
    AQ.Push("wassupp");
    AQ.Top();
    AQ.Pop();
}

//A stack is a linear data structure where all operations are restricted to one end, called the Top.
//It follows the LIFO principle, meaning the most recently added element is the first to be removed. 
//In a graphic editor, this allows the Undo feature to instantly revert the latest brush stroke or 
//color fill by popping it off the top of the history stack