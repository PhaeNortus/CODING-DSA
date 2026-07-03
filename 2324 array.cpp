#include <iostream>
using namespace std;

void DataMove(int arrB[],int arrC[],int size);
void DataSwap(int arrB[],int arrC[],int size);
void Display(int arrB[],int arrC[],int size);


void DataMove(int arrB[],int arrC[],int size)
{
    int temp1=arrC[0];
    for(int i=0;i<size-1;i+=4)
    {
        arrC[i] = arrC[i+4];
    }

    arrC[size-1]=arrB[size-1];

    for(int i=size-1;i>0;i-=4)
    {
        arrB[i]=arrB[i-4];
    }
    arrB[0]=temp1;

}

void DataSwap(int arrB[],int arrC[],int size)
{
    for(int i=1;i<size;i+=4)
    {
        int temp=arrB[i];
        arrB[i]=arrC[i+2];
        arrC[i+2]=temp;
    }

    for(int i=2;i<size;i+=4)
    {
        int temp=arrB[i];
        arrB[i]=arrC[i];
        arrC[i]=temp;
    }

    for(int i=3;i<size;i+=4)
    {
        int temp=arrB[i];
        arrB[i]=arrC[i-2];
        arrC[i-2]=temp;
    }

}

void Display(int arrB[],int arrC[],int size)
{
    cout<<"\nArray B :\n";
    for(int i=0;i<size;i++)
    {
        cout<<arrB[i]<<" ";
    }
    cout<<endl;

    cout<<"\nArray C :\n";
    for(int i=0;i<size;i++)
    {
        cout<<arrC[i]<<" ";
    }
    cout<<endl;

}

int main()
{
    int arrB[17]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17};
    int arrC[17]={18,19,20,21,22,23,24,25,26,27,28,29,30,31,32,33,34};

cout << "=== BEFORE SWAP AND MOVE ===\n";
Display(arrB, arrC, 17); 

DataSwap(arrB, arrC, 17);
DataMove(arrB, arrC, 17);

cout << "=== AFTER SWAP AND MOVE ===\n";
Display(arrB, arrC, 17);
}
