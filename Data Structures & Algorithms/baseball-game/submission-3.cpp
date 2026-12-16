class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector<int> st;
        st.reserve(operations.size()); // Cấp phát trước bộ nhớ, tránh resize nhiều lần
        int total = 0;                 // Bắt buộc khởi tạo = 0

        for (const string& op : operations) {
            if (op == "C") {
                total -= st.back();
                st.pop_back();
            } 
            else if (op == "D") {
                int val = st.back() * 2;
                st.push_back(val);
                total += val;
            } 
            else if (op == "+") {
                int n = st.size();
                int val = st[n - 1] + st[n - 2];
                st.push_back(val);
                total += val;
            } 
            else {
                int val = stoi(op); // Chỉ chuyển đổi 1 lần duy nhất
                st.push_back(val);
                total += val;
            }
        }

        return total;
    }
};