
#include <bits/stdc++.h>
using namespace std;
int removeDuplicates(vector<int>& nums) {
    int i = 0;
    for(int j = 1; j < nums.size(); j++) {
        if(nums[i] != nums[j]) {
            i++;
            nums[i] = nums[j];
        }
    }
    return i + 1;
}
int main() {
    vector<int> nums = {1, 1, 2, 2, 3, 3, 4};
    int k = removeDuplicates(nums);
    cout << "Unique elements: " << k << endl;
    cout << "Array: ";
    for(int i = 0; i < k; i++) {
        cout << nums[i] << " ";
    }
    return 0;
}