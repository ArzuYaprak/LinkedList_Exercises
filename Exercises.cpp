#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* next;
    
    Node(int value, Node* nextNode = nullptr){
        data = value;
        next = nextNode;
    }
};
class LinkedList{
    
    private:
        Node* head;
        
    public:
        LinkedList(){
            head = nullptr;
        }
        
        void isEmpty(){
            int count = 0;
            if(head == nullptr)
                cout << "List is empty";
            else{
                Node* temp = head;
                while(temp != nullptr){
                    cout << temp->data <<" -> ";
                    temp = temp->next;
                    count++;
                }
                cout<< "NULL"<< endl;
                cout << "Count: " << count<<endl;    
            }
                
        }
        void insert(int value){
            Node* newNode = new Node(value);
            newNode->next = head;
            head = newNode;
        }
        void contains(int value){
            Node* temp = head;
            while(temp != nullptr){
                if(temp->data == value){
                    cout <<"There is the value in list\n";
                    return;
                }
                temp = temp->next;
            }
            cout <<"There is not the value in list\n";
        }
        void printReverse(){
            int Arr[20];
            Node* temp = head;
            int count = 0;
            int i = 0;
            while(temp != nullptr){
                Arr[count++] = temp->data;
                
                temp = temp->next;
            }
            for(i = count -1 ; i>=0; i--){
                cout << Arr[i]<< " ->";
            }
            cout << "NULL" << endl;
        }
        void findAvgNode(){
            Node* temp = head;
            int Arr[20];
            int count = 0;
            while(temp != nullptr){
                Arr[count++] = temp->data;
                temp = temp->next;
            }
            if(count % 2 == 0){
                cout << Arr[count / 2 ]<< endl;
            }
            else
                cout << Arr[int(count / 2 )]<< endl;
        }
        void insertAfter(int value, int index){
            int count = 0;
            Node* newNode = new Node(value);
            Node* temp = head;
            while(temp != nullptr && count < index){
                temp = temp->next;
                count++;
            }
            if(temp == nullptr){
                cout << "Index out of bounds" << endl;
                delete newNode;
                return;
            }
            newNode->next = temp->next;
            temp->next = newNode;
        }
};
int main(){
    LinkedList list;
    
    list.insert(15);
    list.insert(10);
    list.insert(20);
    list.insert(25);
    list.insert(30);
    list.isEmpty();
    list.contains(15);
    list.findAvgNode();
    list.insertAfter(18,2);
    list.printReverse();
    return 0;
}