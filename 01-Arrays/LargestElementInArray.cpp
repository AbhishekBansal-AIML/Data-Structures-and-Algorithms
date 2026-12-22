#include<bits/stdc++.h>
using namespace std;
int largestelement(vector<int> &arr,int n){
    int Largest = arr[0];
    for(int i = 0;i<n;i++){
        if(arr[i]>Largest){
            Largest = arr[i];
        }
    }
    return Largest;
}
int main() {
    vector<int> arr = {10, 5, 20, 8, 15};
    int n = arr.size();

    cout << "Largest element: " << largestelement(arr, n);

    return 0;
}