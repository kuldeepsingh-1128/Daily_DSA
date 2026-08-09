#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;


    Node(int val){
        data=val;
        next=NULL;
    }
    ~Node(){
        if(next!=NULL){
            // cout<<"Node "<<data<<endl;
            delete next;
            next=NULL;
        }
    }
};

class list{
    public:
    Node* head;
    Node* tail;


    list(){
        head=tail=NULL;
    }
    ~list(){
        if(head!=NULL){
            // cout<<"~List "<<endl;
            delete head;
            head=NULL;
        }
    }

    void printll(){
        Node* temp=head;
        
        while(temp !=NULL){
        cout<<temp->data<<"->";
        temp=temp->next;
        }
        cout<<"NULL\n";
    }

    void push_front(int val){
        Node* NewNode=new Node(val);
        if(head==NULL){
            head=tail=NewNode;
            return;
        }else{
            NewNode->next=head;
            head=NewNode;
        }

    }

    void push_back(int val){
        Node* NewNode=new Node(val);
        if(head==NULL){
            head=tail=NewNode;
            return;
        }

        tail->next=NewNode;
        tail=NewNode;
    }

    void insertmid(int val,int pos){
        Node* NewNode=new Node(val);
        Node* temp=head;
        
        for(int i=0;i<pos-1;i++){
            if(temp==NULL){
                cout<<"position is invalid!!";
                return;
            }
            temp=temp->next;
        }
        NewNode->next=temp->next;
        temp->next=NewNode;
    }

    void pop_front(){
        if(head==NULL){
            cout<<"linkedlist is empty..";
            return;
        }
        Node* temp=head;
        head=head->next;
        temp->next=NULL;
        delete temp;
    }

    void pop_back(){
        Node* temp=head;
        if(head==NULL){
            cout<<"linkedlist is empty..";
            return;
        }

        while(temp->next->next!=NULL){
            temp=temp->next;
        }
        temp->next=NULL;
        delete tail;
        tail=temp;

    }
    int search(int key){
        Node* temp=head;
        int idx=0;
        while (temp!=NULL)
        {
            if(temp->data==key){
            return idx;
            }
            temp=temp->next;
            idx++;
        }
    return -1;
        
    }

    //recursive search
    int helper(Node* temp,int key){
        if(temp==NULL){
            return -1;
        }
        if(temp->data==key){
            return 0;
        }
        int idx=helper(temp->next,key);
        if(idx==-1){
            return -1;
        }
        return idx+1;
    }

    int SearchRec(int key){
    return helper(head,key);
    }

    //reverse linkedlist
    void reversell(){
        Node* curr=head;
        Node* prev=NULL;

        while(curr!=NULL){
            Node* next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        head=prev;
    }

    int sizeVal(){
        int idx=0;
        Node* temp=head;
        while(temp!=NULL){
            temp=temp->next;
            idx++;
        }
        return idx;
    }

    void removeNth(int n){
        int size=sizeVal();
        Node* prev=head;
        for(int i=1;i<(size-n);i++){
            prev=prev->next;
        }
        Node* todelete=prev->next;
        cout<<"going to delete this:"<<todelete->data<<endl;
        prev->next=prev->next->next;
    }

    bool isCycle(Node* head){
        Node* slow=head;
        Node* fast=head;

        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;

            if(slow==fast){
                cout<<"cycle exist "<<endl;
                return true;
            }
        }
        cout<<"cycle doesn't exist..."<<endl;
        return false;
    }

    void removecycle(Node* head){
        //first to detect cycle
        Node* slow=head;
        Node* fast=head;
        bool iscycle=false;

        while(fast!=NULL && fast->next!=NULL){
            fast=fast->next->next;
            slow=slow->next;

            if(slow==fast){
                iscycle=true;
                break;
            }
        }
        slow=head;
        if(!iscycle){
            cout<<"there is no cycle";
            return;
        }

        Node* prev=fast;
        if(slow==fast){
            while (fast->next!=slow)
            {
                fast=fast->next;
            }
            fast->next=NULL;
        }else{
            while (slow!=fast)
            {
                slow=slow->next;
                prev=fast;
                fast=fast->next;
            }
            prev->next=NULL;
        }
    }

};



int main(){
    list ll;
    ll.push_back(1);
    ll.push_back(2);
    ll.push_back(3);
    ll.push_back(4);
    ll.tail->next=ll.head;
    // ll.printll();
    ll.removecycle(ll.head);
    ll.printll();
    
}