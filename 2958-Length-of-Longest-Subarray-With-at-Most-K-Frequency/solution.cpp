class Solution {
public:
    int maxSubarrayLength(vector<int>&arr, int k) {
       int start  = 0 , end = 0  , ans = INT_MIN;
       unordered_map<int , int>m;
       while(end<arr.size())
       {
        m[arr[end]]++;
        while(m[arr[end]]>k&&start<=end)
        {
            m[arr[start]]--;
            start++;
        }
        ans = max(ans, end-start+1);
        end++;
       }
       return ans;
    }
};