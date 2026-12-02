class Solution {
public:
    int minSubArrayLen(int k, vector<int>& arr) {
        int start = 0 , end = 0, sum = 0 , ans = INT_MAX;
while (end<arr.size())
{
    sum+=arr[end];
    while (sum>=k&&start<=end)
    {
        ans = min(ans , end-start+1);
        sum-=arr[start++];
    }
    end++;  
}
if(ans!=INT_MAX)
return ans;
else
return 0;
    }
};