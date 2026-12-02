class Solution {
public:
    string minWindow(string s, string t) {
      int total = t.size() , start = 0 , end = 0 , size = INT_MAX , index = -1;
      unordered_map<char , int>m;
      for(int i = 0  ; i<t.size() ; i++)
      m[t[i]]++;

      while(end<s.size())
      {
        m[s[end]]--;
        if(m[s[end]]>=0)
        total--;
        while(!total&&start<=end)
        {
            if(size >end-start+1)
            {
                size = end-start+1;
                index = start;
            }
            m[s[start]]++;
            if(m[s[start]]>0)
            total++;

           start++;
        }
        end++;
      }
      if(index==-1)
      return "";

      string str = "";
      for(int i = index ; i<index+size ; i++)
      str+=s[i];

      return str;

    }
};