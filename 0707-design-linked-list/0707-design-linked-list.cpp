class MyLinkedList {
public:
    struct Node{
        Node* next;
        int val;

        Node(int x){
            val = x;
            next = nullptr;
        }
    };
    Node* head;
    int size;
    
    MyLinkedList() { 
        head = nullptr;
        size = 0;       
    }
    
    int get(int index) {
        if(index < 0 || index >= size) return -1;
        Node* temp = head;

        for(int i = 0; i < index; i++){
            temp = temp -> next;
        }
        return temp -> val;
    }
    
    void addAtHead(int val) {
        Node* newhead = new Node(val);
        newhead -> next = head;
        head = newhead;
        size++;
    }
    
    void addAtTail(int val) {
        Node* newNode = new Node(val);
        if(head == nullptr){
            head = newNode;
        }
        else{
            Node* temp = head;
            while(temp -> next){
                temp = temp -> next;
            }
            
            temp -> next = newNode;
        }
        size++;
    }
    
    void addAtIndex(int index, int val) {
        if(index < 0 || index > size) return;
        if(index == 0){
            addAtHead(val);
            return;
        }
        Node* newnode = new Node(val);
        Node* temp = head;
        for(int i = 0; i < index - 1; i++){
            temp = temp -> next;
        }
        newnode -> next = temp -> next;
        temp -> next = newnode;
        size++;
    }
    
    void deleteAtIndex(int index) {

        if(index < 0 || index >= size) return;

        Node* temp = head;

        if(index == 0) {
            head = head->next;
            delete temp;
        }
        else {
            Node* pre = nullptr;

            for(int i = 0; i < index; i++) {
                pre = temp;
                temp = temp->next;
            }

            pre->next = temp->next;
            delete temp;
        }

        size--;
    }
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */