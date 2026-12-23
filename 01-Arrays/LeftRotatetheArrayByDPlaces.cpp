#include<bits/stdc++.h>
using namespace std;
// BruteForce Solution
/*void LeftRotate(int arr[],int n,int d){
    d = d%n;
    int temp[d];
    for(int i  = 0; i<n ; i++){
        temp [i]=arr[i];
    }
    for(int i =d;i<n;i++){
        arr[i-d]=arr[i];
    }
    for(int i = 0;i<n ;i++){
        arr[i]=temp[i-(n-d)];
    }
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
    int d;
    cout<<"Enter the number of places: ";
    cin>>d;
    LeftRotate(arr,n,d);
    for(int i=0;i<n;i++){
        cout<<arr[i];
    }
    return 0;
}
    */


// optimal solution

#include<bits/stdc++.h>
using namespace std;

void LeftRotate(int arr[],int n ,int d){
    reverse(arr,arr+d);
    reverse(arr+d,arr+n);
    reverse(arr,arr+n);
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
    int d;
    cout<<"Enter the number of places: ";
    cin>>d;
    LeftRotate(arr,n,d);
    for(int i=0;i<n;i++){
        cout<<arr[i];
    }
    return 0;
}


