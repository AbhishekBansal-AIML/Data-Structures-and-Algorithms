#include<bits/stdc++.h>
using namespace std;

void LeftRotate(int arr[],int n){
    int temp = arr[0];
    for(int i = 1;i<n;i++){
        arr[i-1]=arr[i];
    }
    arr[n-1]=temp;
}
int main(){
    int n ;
    cout<<"Enter array size: ";
    cin >>n;
    int arr[n];
    cout<<"Enter array : ";
    for(int i = 0;i<n;i++){
        cin>>arr[i];
    }
    LeftRotate(arr,n);
    for(int i=0;i<n;i++){
        cout<<arr[i];
    }
}