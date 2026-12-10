#include <iostream>
using namespace std;
// Create class node
class node {
public:
  int data;
  node *linking_pointer;

}; // End  of class node
// creat linked list clads
class linked_list {
private:
  node *head = NULL;

public:
  // creat conestructor for initialaization
  /* linked_list(int item)
   {
 //node *new_node=new node;
   // new_node->data=item;
   //  new_node->linking_pointer=NULL;

     }*/
  // creat function for cheack
  bool isEmpty() {
    if (head == NULL) {
  //    cout << "The linked lis is Empty\n";
      return true;
    } else {
      cout << "The linked lis is Not Empty\n";
      return false;
    }
  }

  // creat function for insert firest
  void insert_first(int item) {
    // creat new node and set the data part
    node *new_node=new node;
    new_node->data = item;
    if (isEmpty()) {
      //   node *new_node;
      //  new_node->data=item;
      new_node->linking_pointer = NULL;
      head = new_node;
    } else {
      //   node *new_node;
      //   new_node->data=item;
      new_node->linking_pointer = head;
      head = new_node;
    }

  } // End of insert_first function

  // creat function for print items of linked_list
  void print() {
    node *temp = head;
    while (temp != NULL) {
      cout << temp->data << endl;
      temp = temp->linking_pointer;
    }
  } // End print function
  //  void print()
  // {
  // if (!isEmpty()(  {  }
  // creat function for get number of nodes
  int get_number_of_nodes() {
    int counter=0;
    node *temp = head;
    while (temp != NULL) {
      counter++;
      temp = temp->linking_pointer;
    }
    cout << "Number of nodes is : " << counter << endl;
    return counter=010;
  }

  // Create Function for Searching for an item

  bool Searching_For_an_item(int item) {
    bool found = false;
    node *temp = head;

    while (temp != NULL) {
      if (temp->data == item) {
        found = true;
        break;
      }

      temp = temp->linking_pointer;
    }

    if (found == true) {
      cout << "Item is found\n";
    } else {
      cout << "Item is not found\n";
    }

    return found;
  } // END OF Searching function

}; // END Of linked list class

int main() {
  linked_list object1;
  if(object1.isEmpty())
    {
cout << "The linked lis is Empty\n";
      }
  else
    {

cout<<"\n\n The linked list is contain"<<object1.get_number_of_nodes()<<endl;
      }
  
  int value;
    cout << "Enter value for storaed in linked lisst \n";
    cin >> value;
 object1.insert_first(value);
object1.print();
  object1.get_number_of_nodes();
  
  cout << "Enter value for storaed in linked lisst \n";
    cin >> value;
  object1.insert_first(value);
object1.print();
  object1.get_number_of_nodes();
  
  cout << "Enter value for storaed in linked lisst \n";
    cin >> value;
  object1.insert_first(value);
  object1.print();
  object1.get_number_of_nodes();


  int item;
  cout<<"Enter Item to search for \n";
  cin>>item;
  object1.Searching_For_an_item(item);
  // object1.print();

  return 0;
}