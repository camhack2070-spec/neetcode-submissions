template <typename T> 
class MyStack {
private:
static const int MAX_SIZE = 1005;
T arr[MAX_SIZE];
int topIdx;
public:
MyStack(){
topIdx = -1;
}
bool empty(){
    return topIdx == -1;
}
bool full(){
    return topIdx == MAX_SIZE - 1;
}
int size(){
    return topIdx + 1;
}
void push(T val){
    if(full())return;
    arr[++topIdx] = val;
}
void pop(){

    if(empty()) return;
    topIdx--;
}

T top(){
    if(empty())return T();
    return arr[topIdx];
}
};
class Solution {
public:
    bool isValid(string s) {
        if(s.size() == 0)return false;
        MyStack<char> a;
        int n = s.size();
        if(n%2 != 0)return false;

        for(int i = 0;i < n;++i){
            if(s[i] == '(' ||s[i] == '[' || s[i] == '{'){
                a.push(s[i]);
            }
            else{
                if(a.empty())return false;
                char topchar = a.top();
                if((s[i] == ')' && topchar != '(') ||
                   (s[i] == ']' && topchar != '[') || 
                   (s[i] == '}' && topchar != '{') )
                   {return false;
                }
                a.pop();
            }
        }
        return a.empty();
    }
};
