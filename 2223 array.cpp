#include <iostream>
using namespace std;

void DataMove(int arrR[],int arrG[],int size);
void DataSwap(int arrG[],int arrB[],int size);
void Display(int arrR[],int arrG[],int arrB[],int size);

void DataMove(int arrR[],int arrG[],int size)
{
    int temp1=arrG[1];
    for(int i=1;i<9;i+=2)
    {
        arrG[i]=arrG[i+2];
    }
    arrG[9]=arrR[9];
    for(int i=8;i>0;i--)
    {
        arrR[i]=arrR[i-1];
    }
    arrR[0]=temp1;
}

void DataSwap(int arrG[],int arrB[],int size)
{
    for(int i=10;i<18;i++)
    {
        int temp=arrG[i];
        arrG[i]=arrB[17-i];
        arrB[17-i]=temp;
    }   
}

void Display(int arrR[],int arrG[],int arrB[],int size)
{
    cout<<"Array R:\n";
    for(int i=0;i<9;i++)
    {
        cout<<arrR[i]<<" ";
    }
    cout<<endl;

    cout<<"Array G:\n";
    for(int i=0;i<18;i++)
    {
        cout<<arrG[i]<<" ";
    }
    cout<<endl;

    cout<<"Array B:\n";
    for(int i=0;i<8;i++)
    {
        cout<<arrB[i]<<" ";
    }
    cout<<endl;
}

int main()
{
    int arrR[9]={1,2,3,4,5,6,7,8,9};
    int arrG[18]={10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27};
    int arrB[8]={28,29,30,31,32,33,34,35};

    cout<<"=== BEFORE SWAP AND MOVE ===\n";
    Display(arrR,arrG,arrB,18);

    DataMove(arrR,arrG,18);
    DataSwap(arrG,arrB,18);

    cout<<"=== AFTER SWAP AND MOVE ===\n";
    Display(arrR,arrG,arrB,18);
}