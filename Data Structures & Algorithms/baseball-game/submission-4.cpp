class Solution {
public:
    int calPoints(vector<string>& operations) {
        int st[1000];      // Mảng tĩnh cấp phát thẳng trên Stack, không tốn chi phí Heap
        int top = -1;      // Con trỏ đỉnh ngăn xếp
        int total = 0;

        for (const string& op : operations) {
            if (op == "C") {
                total -= st[top--];
            } 
            else if (op == "D") {
                int val = st[top] * 2;
                st[++top] = val;
                total += val;
            } 
            else if (op == "+") {
                int val = st[top] + st[top - 1];
                st[++top] = val;
                total += val;
            } 
            else {
                // Tự chuyển chuỗi sang số trực tiếp, nhanh hơn std::stoi()
                int i = (op[0] == '-') ? 1 : 0;
                int val = 0;
                for (; i < op.size(); ++i) {
                    val = val * 10 + (op[i] - '0');
                }
                if (op[0] == '-') val = -val;

                st[++top] = val;
                total += val;
            }
        }

        return total;
    }
};