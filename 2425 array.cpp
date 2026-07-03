#include <iostream>
using namespace std;

void DataMove(int arrB[],int arrC[],int size);
void DataSwap(int arrB[],int arrC[],int size);
void Display(int arrB[],int arrC[],int size);

void DataMove(int arrB[],int arrC[],int size)
{
    int temp1=arrC[0];
    for(int i=0;i<size-1;i+=6)
    {
        arrC[i]=arrC[i+6];
    }
    arrC[size-1]=arrB[size-1];
    for(int i=size-1;i>0;i-=6)
    {
        arrB[i]=arrB[i-6];
    }
    arrB[0]=temp1;
}

void DataSwap(int arrB[],int arrC[],int size)
{
    for(int i=1;i<6;i++)
    {
        int temp=arrB[i];
        arrB[i]=arrC[6-i];
        arrC[6-i]=temp;
    }
    for(int i=7;i<12;i++)
    {
        int temp=arrB[i];
        arrB[i]=arrC[18-i];
        arrC[18-i]=temp;
    }
    for(int i=13;i<18;i++)
    {
        int temp=arrB[i];
        arrB[i]=arrC[30-i];
        arrC[30-i]=temp;
    }
}

void Display(int arrB[],int arrC[],int size)
{
    cout<<"Array B:\n";
    for(int i=0;i<size;i++)
    {
        cout<<arrB[i]<<" ";
    }
    cout<<endl;

    cout<<"Array C:\n";
    for(int i=0;i<size;i++)
    {
        cout<<arrC[i]<<" ";
    }
    cout<<endl;
}

int main()
{
    int arrB[19]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19};
    int arrC[19]={20,21,22,23,24,25,26,27,28,29,30,31,32,33,34,35,36,37,38};

    cout<<"=== BEFORE SWAP AND MOVE ===\n";
    Display(arrB,arrC,19);

    DataSwap(arrB,arrC,19);
    DataMove(arrB,arrC,19);

    cout<<"=== AFTER SWAP AND MOVE ===\n";
    Display(arrB,arrC,19);
}