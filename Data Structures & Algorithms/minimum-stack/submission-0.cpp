class MinStack {
private:
stack<int> a;

public:
    MinStack() {
        
    }
    
    void push(int val) {
        a.push(val);
    }
    
    void pop() {
        a.pop();
    }
    
    int top() {
        return a.top();
    }
    
    int getMin() {
        int min = a.top();
        a.pop();
        vector<int> b;
        b.push_back(min);
        while(!a.empty()){
            if(min >= a.top()){
                min = a.top();
                b.push_back(min);
                a.pop();
            }
            else{
                b.push_back(a.top());
                a.pop();
            }
        }
        int k = b.size() - 1;
        while(k != -1){
            a.push(b[k]);
            --k;
        }
        return min;
    }
};
