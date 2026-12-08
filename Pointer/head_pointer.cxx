#include<iostream>
using namespace std;
typedef int obj;
struct node
{
int data;
node *next;    
    
};
class x{
  private:
node *head, *current;
  public:

   x()
  {
    head=NULL;
    current=0;
  }
      void insert_firest(int value)
    {
        node *new_node=new node;
        new_node->data = value;
        if (head == NULL)
        {
            new_node->next = NULL;
            head = new_node;
        }
        else
        {
            new_node->next = head;
            head = new_node;
        }
    }
    void print()
    {
        node *temp = head;
        while (temp != NULL)
        {
            cout << temp->data << endl;
            temp = temp->next;
        }
        //int count();
    }

  void swap()
  {
     current =head;
    node*temp=current;
      while(temp !=NULL)
        cout << temp->data << endl;
            temp = temp->next;
    }
  };
int main()
{
x object1;
  int value;
for (int i=0;i<4;i++)
  {
    cout<<"Enter value \n";
    cin>>value;
    object1.insert_firest(value);
    }
  cout<<"display elements of loinked lest\n";
  object1.print();
  cout<<"\n\n Curent pointer\n";
  object1.swap();
  }