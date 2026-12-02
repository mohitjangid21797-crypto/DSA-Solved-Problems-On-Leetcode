class Solution {
public:
    long long countSubarrays(vector<int>& arr, int k) {
     int start = 0 , end = 0 ,count = 0 , n = arr.size();
     int maxElement = INT_MIN;
     for(int i = 0  ;i<arr.size() ; i++)
     {
        if(maxElement<arr[i])
        maxElement = arr[i];
     }
     long long total = 0;
     while(end<arr.size())
     {
        if(arr[end]==maxElement)
        count++;
        while(count==k)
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