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
int main (){
    int a1[]={1,4,5,8};
    int n = sizeof(a1)/sizeof(a1[0]);
    vector<int> arr1(a1,a1+n);
    int a2[]={2,3,6,7,10,12};
    int m = sizeof(a2)/sizeof(a2[0]);
    vector<int> arr2(a2,a2+m);
    vector<int> res(n+m);
    merge(arr1,arr2,res);
    for(int i=0;i<res.size();i++){
        cout<<res[i]<<" ";
    }
}