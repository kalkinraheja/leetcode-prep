#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

vector<int> twoSum(vector<int>& nums, int target) {
    unordered_map<int, int> seen;
    int n = seen.size();
    // for int i in len(nums)

    for (int i =0; i< n; i++){
        int complement = target - nums[i];
        if (seen.count(complement)){
            return{seen[complement], i};
        }
        // seen(nums(i)) = i
        // correct hash map logic
        seen[nums[i]] = i;
    }
    // return 0;

    return {};   // no pair found
}

int main(){
    vector<int> nums = {2,7,11,15};
    int target = 9;
    vector<int> result = twoSum(nums, target);
    for (int x : result) cout << x << " ";
    cout << endl;
}