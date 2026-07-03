#include <iostream>
using namespace std;

void DataMove(int arrB[],int arrC[],int size);
void DataSwap(int arrB[],int arrC[],int size);
void Display(int arrB[],int arrC[],int size);

void DataMove(int arrB[],int arrC[],int size)
{
    int temp1=arrC[0];
    for(int i=0;i<8;i++)
    {
        arrC[i] = arrC[i+1];
    }
    arrC[8]=arrB[8];
    for(int i=8;i>0;i--)
    {
        arrB[i]=arrB[i-1];
    }
    arrB[0]=temp1;

    int temp2=arrC[9];
    for(int i=9;i<size-1;i++)
    {
        arrC[i]=arrC[i+1];
    }
    arrC[size-1]=arrB[size-1];
    for(int i=size-1;i>9;i--)
    {
        arrB[i]=arrB[i-1];
    }
    arrB[9]=temp2;
}

void DataSwap(int arrB[],int arrC[],int size)
{
   for(int i=1;i<8;i++)
   {
        int temp=arrB[i];
        arrB[i]=arrC[8-i];
        arrC[8-i]=temp;
   }
 
   for(int i=10;i<size-1;i++)
   {
        int temp=arrB[i];
        arrB[i]=arrC[26-i];
        arrC[26-i]=temp;
   }
}

void Display(int arrB[],int arrC[],int size)
{
    cout<<"Array B :\n";
        for(int i=0;i<size;i++)
        {
            cout<<arrB[i]<<" ";
        }
    cout<<endl;

    cout<<"Array C :\n";
        for(int i=0;i<size;i++)
        {
            cout<<arrC[i]<<" ";
        }
    cout<<endl;
}

int main()
{
    int arrB[18]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18};
    int arrC[18]={19,20,21,22,23,24,25,26,27,28,29,30,31,32,33,34,35,36};

    cout<<"=== BEFORE SWAP AND MOVE ===\n";
    Display(arrB,arrC,18);

    DataSwap(arrB,arrC,18);
    DataMove(arrB,arrC,18);

    cout<<"=== AFTER SWAP AND MOVE ===\n";
    Display(arrB,arrC,18);
}