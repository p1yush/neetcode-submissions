class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int, int>> p;
        for(int i = 0; i < nums.size(); i++)
            p.push_back({nums[i], i});
        sort(p.begin(), p.end());
        int s = 0, e = p.size() - 1;
        while(s <= e) {
            if(p[s].first + p[e].first == target) {
                if(p[s].second > p[e].second)
                    return {p[e].second, p[s].second};
                else
                    return {p[s].second, p[e].second};
                }
            else if(p[s].first + p[e].first > target) 
                e--;
            else
                s++;
        }
        return {};
    }
};
