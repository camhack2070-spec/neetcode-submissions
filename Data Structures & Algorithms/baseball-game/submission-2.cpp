class Solution {
public:
    int my_stoi(string s){
        int i = 0;
        int n = s.size();
        int sign = 1;
        long long res = 0;
        while(i < n && s[i] == ' ' )
        {
            ++i;
        }
        while(i < n && (s[i] == '+' || s[i] == '-'))
        {
            if(s[i] == '-')sign = -1;
            ++i;
        }
        while(i < n && s[i] >= '0' && s[i] <= '9')
        {
            int digit = s[i] - '0';
            res = res*10 + digit;

            if (res * sign >= INT_MAX) return INT_MAX;
            if (res * sign <= INT_MIN) return INT_MIN;
            ++i;
        }
        return (int)res*sign;
    }
    int calPoints(vector<string>& operations) {
        vector<int> st;
        int total; 
        for(int i =0; i < operations.size();++i){
            if(operations[i] != "D" && operations[i] != "C" && operations[i] != "+"){
                st.push_back(my_stoi(operations[i]));
                total += my_stoi(operations[i]);
            }
            else if(operations[i] == "D"){
                int a = st[st.size()-1] * 2;
                total += a;
                st.push_back(a);
            }
            else if(operations[i] == "C"){
                total -= st.back();
                st.pop_back();
            }
            else if (operations[i] == "+"){
                int a = st[st.size()-1] +st[st.size()-2];
                total += a;
                st.push_back(a);
            }
        }
        if(st.empty())return 0;
        return total; 
    }
};