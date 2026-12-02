class Solution {
public:
    int subarraysWithKDistinct(vector<int>& arr, int k) {
       int start = 0 , end = 0 , total = 0  , count = 0;
    unordered_map<int , int>m;
    int  n = arr.size();
    while (end<arr.size())
    {
        m[arr[end]]++;
        if(m[arr[end]]==1)
        count++;
        while (count>k)
        {
            m[arr[start]]--;
            if(m[arr[start]]==0)
            count--;
            start++;
        }
        total+=end-start+1;
        end++;
 
    }
    m.clear();
    start = 0 , end = 0, count = 0;
    k-=1;
    while (end<arr.size())
    {
        m[arr[end]]++;
        if(m[arr[end]]==1)
        count++;
        while (count>k)
        {
            m[arr[start]]--;
            if(m[arr[start]]==0)
            count--;
            start++;
        }
        total-=end-start+1;
        end++;
        
    }
    return total;
    }
};