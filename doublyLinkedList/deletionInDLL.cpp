 #include <iostream>
#include <vector>

class Node
{
public:
     int data;
Node* next;
     Node* back;

     Node(int val , Node* nxt, Node* prev)
         :   data(val), next(nxt), back(prev) {}
 
 };
 
 
 Node* arraytoDLL(std::vector<int> arr)
 {
     Node* head = new Node(arr[0], NULL, NULL);
     Node* mover = head;
     //Node* prev = NULL;
     for(int i = 1 ; i < arr.size() ; i++)
     {
         Node* temp = new Node(arr[i], NULL, NULL);
         temp->back = mover;
mover->next = temp;
         mover = temp;

     }
 
 return head;
 
 }

Node* deletionOfHead(Node* head)
{
	Node* temp = head;
	head = head->next;

	delete temp;


	return head;
}


void printDLL(Node* head)
 {
Node* temp = head;
     while(temp != NULL)
     {
         std::cout << temp->data << std::endl;
         temp = temp->next;
     } 
 
 }
 
 
 int main()
 {
     std::vector<int> arr {12,43,51,1,7};
  
  Node* head = arraytoDLL(arr);
 printDLL( deletionOfHead(head));
 
  
   
       return 0;
  }



