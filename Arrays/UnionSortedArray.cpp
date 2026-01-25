//union doesnt have any duplicates 
//uique ->map, set
//dont use unorder set as we wanted the final array in sorted form 
#include<bits/stdc++.h>
using namespace std ;
vector<int> union_sorted(int n1,int n2,int arr1[],int arr2[])
{
set<int>st;
for(int i=0;i<n1;i++)
{
st.insert(arr1[i]);
}
for(int i=0;i<n2;i++)
{
st.insert(arr2[i]);
}
vector <int>temp;
for(auto it : st)
{
    temp.push_back(it);
}
return temp;
}
int main()
{
    int n1,n2;
    cout<<"Array 1 : " ;
    cin>>n1;
    int arr1[n1];
    for(int i=0;i<n1;i++)
    {
     cin>>arr1[i];
    }
    cout<<"Array 2 : " ;
    cin>>n2;
    int arr2[n2];
    for(int i=0;i<n2;i++)
    {
     cin>>arr2[i];
    }
    vector<int>temp=union_sorted(n1,n2,arr1,arr2);
   
cout << "Union: ";
for(int x : temp)
{
    cout << x << " ";
}
}