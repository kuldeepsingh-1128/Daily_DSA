#include<iostream>
#include<list>
#include<iterator>
using namespace std;

void printll(list<int> ll){
    list<int>::iterator itr;

    for(itr=ll.begin();itr!=ll.end();itr++){
        cout<<(*itr)<<"->";
    }
    cout<<"NULL"<<endl;
}

int main(){
    list<int> ll;
    
    ll.push_front(2);
    ll.push_front(1);

    ll.push_back(3);
    ll.push_back(4);

    printll(ll);

    cout<<ll.size()<<endl;

    cout<<"head:-"<<ll.front()<<endl;
    cout<<"tail:-"<<ll.back()<<endl;


    ll.pop_back();
    ll.pop_front();

    printll(ll);


    auto it=ll.begin();
    advance(it,1);
    ll.insert(it,15);
    printll(ll);
    ll.sort();
    printll(ll);
}