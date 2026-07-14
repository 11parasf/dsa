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

//Delete Head Of DLL
Node* deletionOfHead(Node* head)
{
	Node* temp = head;
	head = head->next;

	delete temp;


	return head;
}


//Delete Tail of DLL
Node* deletionOfTail(Node* head)
{
	Node* temp = head;
	while(temp->next != NULL)
	{
		temp = temp->next;
	}

	
	Node* prev = temp->back;
	prev->next = NULL;
	temp->back = NULL;

	delete temp;


	return head;

}

//Deletion of kth Element
Node* deleteKthElement(Node *&head, int k)
{
	//case: DLL is empty
	if(head == NULL) return NULL;
	//case: DLL has 1 element
	if(head->next == NULL && k == 1)
	{
		delete head;
		return NULL;
	}
	//case: deletion of head 
	Node* temp = head;
	if(k == 1) 
	{
		head = head->next;
		temp->back = NULL;
		delete temp;
		return head;
	}
	
	int count = 1;
	
	while(temp->next != NULL)
	{
		if(count == k) break;
		temp = temp->next;
		count++;
	}
	if(temp->next == NULL && count == k)
	{
		Node* prev = temp->back;
		prev->next = NULL;
		temp->back = NULL;

		delete temp;
		
		return head;
	}
	if(count < k) return head;
	Node* prev = temp->back;
	Node* nxt = temp->next;
//	temp->back->next = temp->next;
//	temp->next->back = temp->back;
	prev->next = temp->next;
	nxt->back = temp->back;

	delete temp;

	return head;
}


void deleteGivenNode(ListNode *node) {
        // Your code goes here
        ListNode* prev = node->prev;
        ListNode* front = node->next;


        //if node is tail
        if(front == nullptr)
        {
            prev->next = NULL;
            node->prev = NULL;

            delete node;
            return;
        }

        prev->next = front;
        front->prev = prev;

        node->next = NULL;
        node->prev = NULL;


        delete node;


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

//  Deletion of Head of DLL 	
//	head = deletionOfHead(head);
//	printDLL(head);
 
//	Deletion of Tail of DLl 
//	std::cout << "\nDelete the tail of DLL " << std::endl;
//	head = deletionOfTail(head);
//	printDLL(head);
  
//	Deletion of Kth element of DLL
	int choice;
	std::cout << "Enter the element to delete: ";
	std::cin >> choice ;
  	head =  deleteKthElement(head, choice);
	printDLL(head);

    return 0;
  }



