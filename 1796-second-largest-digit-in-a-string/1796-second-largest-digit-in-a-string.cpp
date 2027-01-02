class Solution {
public:
    int secondHighest(string s) {
        
        int n  = s.length();
        set<int>st;

        for(int i=0;i<n;i++)
        {
            if(s[i] >='a' && s[i]<='z')
            continue;

            else
            {
                int num = s[i]-'0';
                st.insert(num);
            }
        }
        if(st.size()>1)
        return *next(st.rbegin(),1);

        return -1;

    }
};