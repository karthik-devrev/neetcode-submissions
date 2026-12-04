class MinStack {
    vector<int>v, minv;
public:
    MinStack() {
        
    }
    
    void push(int val) {
        v.push_back(val);
        minv.push_back(val);
        if(minv.size()>1) minv[minv.size()-1] = min(minv[minv.size()-1], minv[minv.size()-2]);
    }
    
    void pop() {
        v.pop_back();
        minv.pop_back();
    }
    
    int top() {
        return v.back();
    }
    
    int getMin() {
        return minv.back();
    }
};
