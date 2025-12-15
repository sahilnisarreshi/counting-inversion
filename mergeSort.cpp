//  steps 
//1--> break the array into small arrays 
//2--> sort them using recursion by reducing the size to 1
 // 3--> merge them (merging the sorted array ---> using merge two sorted array algorithm)

#include<iostream>
#include<vector>
using namespace std ;
void merge(vector<int>& arr1,vector<int>& arr2,vector<int>& res){
    int i=0; // arr1
    int j=0;// arr2
    int k=0;// res 
    while(i<arr1.size() && j<arr2.size()){
        if(arr1[i]<arr2[j]){
            res[k]=arr1[i];
            i++;
            k++;
        }
        else{
            res[k]=arr2[j];
            j++;
            k++;
        }
    }
    if(i==arr1.size()){
        while(j<arr2.size()){
            res[k]=arr2[j];
            k++;
            j++;
        }
    }
    else{
        while(i<arr1.size()){
            res[k]=arr1[i];
            k++;
            i++;
        }
    }
}
void mergesort(vector<int>& v){
    int n = v.size();
    if(n==1) return; // base case the size of array is 1
    int n1 = n/2; // size arr1
    int n2 = n-n/2; // size of arr2
    vector<int> arr1(n1);
    vector<int> arr2(n2);
    for(int i=0;i<n1;i++){
        arr1[i]=v[i];
    }
    for(int i=0;i<n2;i++){
        arr2[i]=v[n1+i];
    }

    // sorting these arrays by using recursion 
    mergesort(arr1);
    mergesort(arr2);
    // merging these arrays
    merge(arr1,arr2,v);
    arr1.clear(); // to save space complexity
    arr2.clear();
}
int main (){
    int a1[]={5,1,3,0,4,9,6};
    int n = sizeof(a1)/sizeof(a1[0]);
    vector<int> v(a1,a1+n); //  same as array
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    mergesort(v);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}