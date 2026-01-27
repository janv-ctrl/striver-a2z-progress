//union doesnt have any duplicates 
//unique ->map, set
//dont use unorder set as we wanted the final array in sorted form 
//BRUTE 
/*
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
*/

//OPTIMAL 
//Using two pointer approach 
// initialize i = 0 for arr1 and j=0 for array 2 
// i points to 1st indexx of arr1 and j points to 1st index of arr 2


#include<bits/stdc++.h>
using namespace std ;
vector<int>unionArray(vector<int>a, vector<int>b)
{
    int n1=a.size();
    int n2 =b.size();
    int i = 0;
    int j=0;
    vector<int>UnionArr;

    while(i<n1 && j<n2)
    { 
        if(a[i]<b[j])
        {

        if(UnionArr.size() == 0 || UnionArr.back() != a[i] )
        {
            UnionArr.push_back(a[i]);
        }
        i++;
         }
        else
        {
        if(UnionArr.size() == 0 || UnionArr.back() != b[j] )
        {
            UnionArr.push_back(b[j]);
        }
    j++;
        }
       
    }
    //For the remaining arrays if one of the pointer gets exhausted 
    //If the first pointer got exhaushted j will still be there 
    while(i<n1)
    {
        if(UnionArr.size() == 0 || UnionArr.back() != a[i] )
        {
            UnionArr.push_back(a[i]);
        }
    i++;
    }
    //If the second got exhausted i will still be there 
     while(j<n2)
    {
        if(UnionArr.size() == 0 || UnionArr.back() != b[j] )
        {
            UnionArr.push_back(b[j]);
        }
    j++;
    }

    return UnionArr;
}
int main()
{
    int n1,n2;
    cin>>n1>>n2;
    vector<int>a(n1),b(n2);
    for(int i=0; i<n1;i++)
    {
     cin>>a[i];
    }
    for(int i=0; i<n2;i++)
    {
     cin>>b[i];
    }
    vector<int>result = unionArray(a,b);
    for(int x : result)
    {
        cout<<x <<" ";
    }


}