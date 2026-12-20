#include<iostream>
#include<vector>
using namespace std;

template <class T>
class Stack{
    vector<T> vec;
public:
    void push(T val){         //O(1)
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

    T top(){                  //O(1)
        // if(isempty()){
        //     cout<<"stack is empty.."<<endl;
        //     return;
        // }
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
    Stack<char> s;
    s.push('a');
    s.push('b');
    s.push('c');
    // cout<<s.top()<<endl;
    // s.pop();
    // s.pop();
    // s.pop();
    // s.pop();
    // s.top();
    return 0;
}