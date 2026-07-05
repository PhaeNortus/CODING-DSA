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
    List Tim;
    Tim.Insert(99);
    Tim.Insert(4);
    Tim.Insert(3);
    Tim.Insert(7);

    List Tom;
    Tom.Insert(1);
    Tom.Insert(5);
    Tom.Insert(9);
    Tom.Insert(11);
    Tom.Insert(20);
}