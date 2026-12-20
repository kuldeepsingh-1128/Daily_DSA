#include<iostream>
// #include<list>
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

    void printll(Node* head){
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

    Node* splitAtmid(Node* head){
        Node* slow=head;
        Node* fast=head;
        Node* prev=NULL;

        while(fast!=NULL && fast->next!=NULL){
            fast=fast->next->next;
            prev=slow;
            slow=slow->next;
        }
        if(prev!=NULL){
            prev->next=NULL;
        }

        return slow;
    }

    Node* merge(Node* head,Node* righthead){
        Node* i=head;
        Node* j=righthead;

        Node* dummy=new Node(-1);
        Node* curr=dummy;

        while(i!=NULL && j!=NULL){
            if(i->data <= j->data){
                curr->next=i;
                i=i->next;
            }else{
                curr->next=j;
                j=j->next;
            }
            curr=curr->next;
        }
        while (i!=NULL)
        {
            curr->next=i;
            i=i->next;
            curr=curr->next;
        }
        while (j!=NULL)
        {
            curr->next=j;
            j=j->next;
            curr=curr->next;
        }
        return dummy->next;
        
    }

    Node* mergeSort(Node* head){
        if(head==NULL || head->next==NULL){
            return head;
        }

        Node* righthead=splitAtmid(head);

        Node* left= mergeSort(head);
        Node* right= mergeSort(righthead);
        
        return merge(left,right);
    }

    Node* reverse(Node* head){
        Node* curr=head;
        Node* prev=NULL;
        

        while(curr!=NULL){
            Node* next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        head=prev;

        return head;
    }

    Node* alternateMerege(Node* lefthead,Node* righthead){
        Node* left=lefthead;
        Node* right=righthead;

        Node* tail=NULL;

        while(left!=NULL && right!=NULL){
            Node* leftnext=left->next;
            Node* rightnext=right->next;
            

            left->next=right;
            right->next=leftnext;

            tail=right;

            left=leftnext;
            right=rightnext;
        }
        while(right!=NULL){
            tail->next=right;
            tail = right;
            right = right->next;
        }
        return lefthead;
    }

    Node* ZigZagll(Node* head){
        Node* righthead=splitAtmid(head);

        Node* reverserighthead=reverse(righthead);

        return alternateMerege(head,reverserighthead);
    }



int main(){
    list ll;
    // ll.push_back(1);
    // ll.push_back(2);
    // ll.push_back(3);
    // ll.push_back(4);
    // ll.tail->next=ll.head;
    // // ll.printll();
    // ll.removecycle(ll.head);


    ll.push_front(5);
    ll.push_front(4);
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);
    ll.printll(ll.head);
    // ll.head=mergeSort(ll.head);
    // ll.printll(ll.head);

    ll.head=ZigZagll(ll.head);
    ll.printll(ll.head);

}