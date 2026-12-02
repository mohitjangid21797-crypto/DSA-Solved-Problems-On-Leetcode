class Solution {
public:
    int subarraysWithKDistinct(vector<int>& arr, int k) {
       int start = 0 , end = 0 , count = 0 , total = 0 , n = arr.size();
       unordered_map<int , int>m;
      while(end<arr.size())
      {
        m[arr[end]]++;
        if(m[arr[end]]==1)
        count++;
        while(count>k)
        {
            m[arr[start]]--;
            if(m[arr[start]]==0)
            count--;
            start++;
        }
        total+=(end-start+1);
        end++;
      }
      start = 0 , end = 0 , count = 0;
      m.clear();
       while(end<arr.size())
      {
        m[arr[end]]++;
        if(m[arr[end]]==1)
        count++;
        while(count>k-1)
        {
            m[arr[start]]--;
            if(m[arr[start]]==0)
            count--;
            start++;
        }
        total-=(end-start+1);
        end++;
      }
      return total;
    }
};