class Solution {
public:
    int calPoints(vector<string>& operations) {
        int st[1000];
        int top = -1;
        int total = 0;

        for (const string& op : operations) {
            switch (op[0]) {
                case 'C':
                    total -= st[top--];
                    break;
                case 'D': {
                    int val = st[top] * 2;
                    st[++top] = val;
                    total += val;
                    break;
                }
                case '+': {
                    int val = st[top] + st[top - 1];
                    st[++top] = val;
                    total += val;
                    break;
                }
                default: {
                    int i = (op[0] == '-') ? 1 : 0;
                    int val = 0;
                    for (; i < op.size(); ++i) {
                        val = val * 10 + (op[i] - '0');
                    }
                    if (op[0] == '-') val = -val;
                    st[++top] = val;
                    total += val;
                    break;
                }
            }
        }

        return total;
    }
};