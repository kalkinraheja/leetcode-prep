#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

vector<int> twoSum(vector<int>& nums, int target) {
    // your code goes here
    unordered_map<int, int> seen;
    // for int i in len(nums)
    for (int j =0; j< (int)nums.size(); j++){
        // if seen(target - nums[i]){
        if (seen.count(target - nums[j])){
            // return (seen(nums(i)), i)}
            return{seen[target - nums[j]], j};
        }
        // seen(nums(i)) = i
        // correct hash map logic
        seen[nums[j]] = j;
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