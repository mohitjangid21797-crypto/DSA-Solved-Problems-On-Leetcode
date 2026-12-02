class Solution {
public:
    long long countSubarrays(vector<int>& arr, int k) {
      long long maxElement = INT_MIN;
      for(int i = 0 ; i<arr.size() ; i++)   
      {
        if(arr[i]>maxElement)
        maxElement = arr[i];
      }
      long long start = 0 , end = 0 , count = 0 , total = 0;
      long long  n = arr.size();
      while(end<arr.size())
      {
        if(arr[end]==maxElement)
        count++;
        while(count==k&&start<=end)
        {
            total+=(n-end);
            if(arr[start]==maxElement)
            count--;
            start++;
        }
        end++;
      }
      return total;
    }
};