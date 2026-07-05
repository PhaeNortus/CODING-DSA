#include <iostream>
using namespace std;

struct ListNode
{
    int Data;
    ListNode*Next;
};

typedef ListNode*ListNodePointer;

class List
{
    public:
    List();
    void Insert(int Value);

    private:
    ListNodePointer Head;
};

List::List()
{
    Head=NULL;
}

void List::Insert(int Value)
{
    ListNodePointer Temp=new ListNode;
    Temp->Data=Value;
    Temp->Next=Head;
    Head=Temp;
}

int main()
{
    List Kiki;
    Kiki.Insert(1);
    Kiki.Insert(9);
    Kiki.Insert(5);
    Kiki.Insert(8);
    Kiki.Insert(20);

    List Lala;
    Lala.Insert(99);
    Lala.Insert(4);
    Lala.Insert(7);
    Lala.Insert(3);
}