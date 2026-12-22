
#include <bits/stdc++.h>
using namespace std;
int SecondLargest(vector<int> &a, int n) {
    int Largest = a[0];
    int Slargest = -1;
    for(int i = 0; i < n; i++) {
        if(a[i] > Largest) {
            Slargest = Largest;
            Largest = a[i];
        }
        else if(a[i] < Largest && a[i] > Slargest) {
            Slargest = a[i];
        }
    }
    return Slargest;
}
int main() {
    vector<int> arr = {10, 5, 20, 8, 15};
    int n = arr.size();
    cout << "Second Largest: " << SecondLargest(arr, n);
}
