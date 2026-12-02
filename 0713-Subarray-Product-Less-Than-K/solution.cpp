class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& arr, int k) {
       int start= 0 , end = 0 , product = 1 , ans= 0;
while (end<arr.size())
{
    product*=arr[end];
    while (product>=k&&start<=end)
    {
      product/=arr[start++];
    }
    ans+=(end-start+1);
    end++;
    
}
        return ans;
    }
};