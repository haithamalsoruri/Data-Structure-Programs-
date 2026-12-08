include<iostream>
using namespace std;
// Create class node
class node
{
  public:
  int data;
  node *linking_pointer;


  };//End  of class node 
//creat linked list clads
class linked_list
{
private:
  node *head=NULL;
  public:
  //creat conestructor for initialaization 
  linked_list(int item)
  {
node *new_node=new node;
    new_node->data=item;
    new_node->linking_pointer=NULL;

    }

  }// END Of linked list class
int main()
{
  cout<<"Enter value for storaed in linked lisst \n";
  int value;
  cin>>value;
linked_list object(value);
return 0;
  }