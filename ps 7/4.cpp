#include <iostream>
#include <vector>
#include <stack>

using namespace std;

vector<int> nextGreaterElement(vector<int>& nums) {
    int n = nums.size();
    vector<int> result(n, -1);  
    stack<int> s;  
    
    for (int i=n-1;i>=0;i--) {
    
        while (!s.empty() && nums[s.top()] <= nums[i]) {
            s.pop();
        }

        if (!s.empty()) {
            result[i] = nums[s.top()];
        }
        
       
        s.push(i);
    }
    
    return result;
}

int main() {
    vector<int> nums = {4, 5, 2, 25};
    vector<int> result = nextGreaterElement(nums);
    
    cout << "Next greater elements:" << endl;
    for (size_t i = 0; i < result.size(); ++i) {
        cout << nums[i] << " -> " << result[i] << endl;
    }
    
    return 0;
}
