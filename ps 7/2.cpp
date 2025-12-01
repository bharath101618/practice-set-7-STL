#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<pair<int, int>> mergeIntervals(vector<pair<int, int>>& intervals) {
    if (intervals.empty()) return {};
    
    sort(intervals.begin(), intervals.end());
    
    vector<pair<int, int>> merged;
    merged.push_back(intervals[0]);
    
    for (size_t i = 1; i < intervals.size(); ++i) {
        if (merged.back().second >= intervals[i].first) {
            
            merged.back().second = max(merged.back().second, intervals[i].second);
        } else {
            // No overlap, add new interval
            merged.push_back(intervals[i]);
        }
    }
    
    return merged;
}

int main() {
    vector<pair<int, int>> intervals = {{1, 3}, {2, 6}, {8, 10}, {15, 18}};
    vector<pair<int, int>> result = mergeIntervals(intervals);
    
    cout << "Merged intervals:" << endl;
    for (auto& p : result) {
        cout << "[" << p.first << ", " << p.second << "]" << endl;
    }
    
    return 0;
}
