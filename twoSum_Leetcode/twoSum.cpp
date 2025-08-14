#include <iostream>;
#include <unordered_map>;
#include <vector>;

using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> numsAndIndex;
        for (int i = 0; i < nums.size(); ++i) {
            int neededNum = target - nums[i];
            if (numsAndIndex.find(neededNum) != numsAndIndex.end())
                return { numsAndIndex[neededNum], i };
            numsAndIndex.insert({nums[i], i });
        }
        return {};
    }
};

int main () {

    Solution sol;

	// Example 1
    vector<int> nums1 = { 2, 7, 11, 15 };
    int target1 = 9;

    vector<int> result1 = sol.twoSum(nums1, target1);

    cout << "Numbers: ";
	for (int num : nums1) { cout << num << " "; }
	cout << "\n" << "Target = " << target1 << "\n";

    if (!result1.empty()) {
        cout << "[" << result1[0] << ", " << result1[1] << "]\n\n";
    }
    else {
        cout << "No solution found\n";
    }

	// Example 2
    vector<int> nums2 = { 3, 2, 4 };
    int target2 = 6;

    vector<int> result2 = sol.twoSum(nums2, target2);

    cout << "Numbers: ";
    for (int num : nums2) { cout << num << " "; }
    cout << "\n" << "Target = " << target2 << "\n";

    if (!result2.empty()) {
        cout << "[" << result2[0] << ", " << result2[1] << "]\n\n";
    }
    else {
        cout << "No solution found\n";
    }

	// Example 3
    vector<int> nums3 = { 3, 3 };
    int target3 = 6;

    vector<int> result3 = sol.twoSum(nums3, target2);

    cout << "Numbers: ";
    for (int num : nums3) { cout << num << " "; }
    cout << "\n" << "Target = " << target3 << "\n";

    if (!result3.empty()) {
        cout << "[" << result3[0] << ", " << result3[1] << "]\n\n";
    }
    else {
        cout << "No solution found\n";
    }

	return 0;
}