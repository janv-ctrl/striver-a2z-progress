/*
//BRUTE FORCE
#include<bits/stdc++.h>
using namespace std ;
void move_0end(int n,int arr[])
{
//store non zero numbers in temp arr
vector<int>temp;
for(int i=0;i<n;i++) //TC = O(n)
{
    if(arr[i]!=0)
    {
        temp.push_back(arr[i]);
    }
}
int nz = temp.size();
//move non zero numbers to front 
for(int i=0;i<nz;i++) //TC = O(x) , where x is no of non zero elements
{
    arr[i] = temp[i];
}
//initialize the rest of the array space with zeros
for(int i=nz;i<n;i++) //TC = O(n-x) OR TC = O(n), worst case when all the array elements are non zero
{
    arr[i]=0;
}
}
int main()
{
  int n; 
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
      move_0end(n,arr);
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
}
    */
//TC = O(2n)
//SC = O(n) , extra space used to store non zero elements

//OPTIMAL 
// USING TWO POINTER APPROACH 
//j will always be at 0 and i will be used to itterate 

//step 1 : Find the first zeroth element and point j to it  
//step 2 : Iterate and swap j and i if i = 0 
#include<bits/stdc++.h>
using namespace std ;

void move_end(int n , int arr[])
{ 
    //find first zeroth element 
    int j = -1;
    for(int i=0; i<n;i++)
    {
        if (arr[i]==0)
        {
        j=i;
        break;
        }
    }
    for(int i=j+1;i<n;i++)
    {
        if(arr[i]!=0)
        {
        swap(arr[i],arr[j]);
        j++;
        }
    }

}


int main()
{
  int n; 
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
      move_end(n,arr);
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
}