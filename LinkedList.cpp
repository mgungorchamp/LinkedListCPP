#include <iostream>
using namespace std;

struct Node 
{
    int data;
    Node* next;

    Node(int data, Node* next = nullptr) 
    {
        this->data = data;
        this->next = next;
    }
    ~Node()
    {
        cout << data << " deleted\n";
    }
};

class LinkedList 
{
public:
    LinkedList() 
    {
        head = nullptr;
    }
    ~LinkedList() 
    {
        deleteMemory();
    }

    void deleteMemory() 
    {
        Node* next;
        while (head != nullptr) 
        {
            next = head->next;
            delete head;
            head = next;
        }    
    }
    void addBack(int data)
    {
        if (head == nullptr)
        {
            head = new Node(data);
            return;
        }

        if (head->next == nullptr) 
        {
            head->next = new Node(data);
            return;
        }

        Node* cursor = head;
        while (cursor->next != nullptr) 
        {
            cursor = cursor->next;
        }

        cursor->next = new Node(data);

    }

    void addFront(int data) 
    {
        if (head == nullptr)
        {
            head = new Node(data);
            return;
        }

        Node* newNode = new Node(data, head);
        head = newNode;
    }

    void print() 
    {
        if (head == nullptr) 
        {
            cout << "Linked list is empty\n";
            return;
        }
        Node* cursor = head;
        while (cursor != nullptr)
        {
            cout << cursor->data << " - ";
            cursor = cursor->next;
        }
        cout << endl;
    }

private:
    Node* head;

};
//Client
int main()
{
    {
        LinkedList list;
        list.addFront(10);
        list.addFront(20);
        list.addFront(40);

        list.addBack(5);

        list.print();

        //list.deleteMemory();

        //list.print();
    }
    /*
    Node* head;
    head = new Node(10, nullptr);

    Node* second = new Node(20);
    head->next = second;

    Node* third = new Node(30);
    second->next = third;

    Node* cursor = head;
    while (cursor != nullptr) 
    {
        cout << cursor->data << ",";
        cursor = cursor->next;
    }
    std::cout << "\nHello World!\n";*/
}
 