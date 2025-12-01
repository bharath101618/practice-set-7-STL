#include<iostream>
#include<vector>
#include<math.h>
#include<Set>
#include<unordered_map>
using namespace std;

int main() {
    vector<int> nums = {2, 7, 11, 15, 7}; 
    int target = 9;

    unordered_map<int,int> mp; 
    set<pair<int,int>> result;

    for(int i = 0; i < nums.size(); i++) {
        int need = target - nums[i];
        if(mp.find(need) != mp.end()) {
            result.insert({min(nums[i], need), max(nums[i], need)});
        }
        mp[nums[i]] = i;
    }

    for(auto p : result)
        cout << p.first << " + " << p.second << " = " << target << endl;
}
