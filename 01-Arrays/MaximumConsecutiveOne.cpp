
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count = 0;
        int maxCount = 0;
        for (int i = 0; i < nums.size(); i++) {

            if (nums[i] == 1) {
                count++;
            }
            else {
                count = 0;
            }

            maxCount = max(maxCount, count);
        }

        return maxCount;
    }
};

int main() {
    Solution sol;
    int n;
    cout << "Enter array size: ";
    cin >> n;

    vector<int> nums(n);

    cout << "Enter array elements (0 or 1): ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cout << "Maximum Consecutive Ones: "
         << sol.findMaxConsecutiveOnes(nums) << endl;

    return 0;
}
