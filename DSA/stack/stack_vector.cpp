#include<iostream>
#include<vector>
using namespace std;

class Stack{
    vector<int> vec;
public:
    void push(int val){         //O(1)
        vec.push_back(val);
        cout<<"push "<<val<<" inside the stack"<<endl;
    }
    void pop(){                 //O(1)
        if(isempty()){
            cout<<"stack is empty.."<<endl;
            return;
        }
        cout<<"pop "<<top()<<" from the stack"<<endl;
        vec.pop_back();
        
    }

    int top(){                  //O(1)
        if(isempty()){
            cout<<"stack is empty.."<<endl;
            return 0;
        }
        int lastidx=vec.size()-1;
        return vec[lastidx];
    }

    bool isempty(){             //O(1)
        // if(vec.size()==0){
        //     return true;
        // }
        // return false;
        return vec.size()==0;
    }
};



int main(){
    Stack s;
    s.push(1);
    s.push(2);
    s.push(3);
    cout<<s.top()<<endl;
    s.pop();
    s.pop();
    s.pop();
    s.pop();
    s.top();
    return 0;
}