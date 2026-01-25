//BRUTE 
/*
#include<bits/stdc++.h>
using namespace std ;
void leftrotate(int d, int n, int arr[])
{
    //reduce d to lesser than n  
    d = d%n;
//store in temp
int temp[d]; //temp array of size d 
for(int i=0;i<d;i++) //TC O(d)
{
temp[i] = arr[i] ;
}
//shift back
for(int i = d; i<n;i++) //TC = (n-d)
{
 arr[i-d]=arr[i];
}
//return back 
for(int i = n-d; i<n; i++) //TC = d
{
    arr[i] = temp[i-(n-d)];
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
    int d;
    cin>>d;
      leftrotate(d,n,arr);
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
}
    //TC = O(n)
    //SC = O(n)
    */
   //OPTIMAL
   //use this when you are not allowed to use any extra temp arr
#include<bits/stdc++.h>
using namespace std;
/*void reverse(int arr[],int start, int end)
{
    //if stl not used 
while(start<=end)
{
    int temp =arr[start];
    arr[start]=arr[end];
    arr[end]=temp;
    start ++;
    end--;
}
}
*/
void leftrotate(int d, int n, int arr[])
{
reverse (arr,arr+d); //TC =O(d)
reverse (arr+d,arr+n); //TC  = O(n-d)
reverse(arr,arr+n); //TC = O(n)

}

using namespace std ;
int main()
{
    int n; 
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int d;
    cin>>d;
      leftrotate(d,n,arr);
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
} 
// Tc = O(2n)
// SC = O(1)