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
    Tim.Insert(5);

    List Tom;
    Tom.Insert(1);
    Tom.Insert(2);
    Tom.Insert(3);

    List Tam;
    Tam.Insert(20);
    Tam.Insert(18);
    Tam.Insert(16);
    Tam.Insert(14);
}