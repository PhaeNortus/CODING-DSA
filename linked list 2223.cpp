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
    public :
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
    List Tan;
    Tan.Insert(99);
    Tan.Insert(7);

    List Tun;
    Tun.Insert(1);
    Tun.Insert(3);
    Tun.Insert(20);

}