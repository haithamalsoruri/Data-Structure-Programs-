#include<iostream>
using namespace std;
// Create struct node
/*
A node is defined as a composite variable because it does not consist of just
one piece of information, but rather two parts. Therefore, we use Struct or
Class to define it.
*/
struct node //
{
  int data;
  node *linking_pointer; // Definition  of Next pointer  from same datatype that
                         // will pointed for it and Which is of the Node type
}; // End node Definition
class linkedlist // Definition of Linked List Class
{
private:
  // data Mempers
  //  Definition  of head pointer  from same datatype  that will pointed for it
  //  and Which is of the Node type
  node *head, *tail; // head and tail pointers
  int length;

public:
  // Member Function
  linkedlist() // Setting the head pointer to Null via the default constructor
  {
    head = NULL;
    tail = 0;
    length = 0;
  }
  /// members Function
  bool isEmpty() { return head == NULL; }
  bool isFull() { return false; }
  int listsize() { return length; }
  // creat Insertion Functions
  void insert_last(int item) {
    // creat new node
    node *new_node = new node; // new_nodeإنشاء عقدة جديدة في الذاكرة، ثم تخزين
                               // عنوانها داخل المؤشر
    // Initialaization
    new_node->data = item;
    new_node->linking_pointer = NULL;//
    //لأن العقدة الجديدة هي العقدة الوحيدة، ولا توجد بعدها عقدة أخرى تشير إليها
    if (isEmpty()) //linked lest  شرط للتحقق مما اذا كانت ال
      //فاضية ام لا 
        {
      head = tail = new_node;// اذا فارغة فان كلا الموشران يشيران اليها 
    }
    else { // lest اذا لم تكن فارغه فهذا يعني ان ال 
      // node تحوي عناصر وبالتالي يتم اضافة ال
      // في القائمه node الحاليه بعد اخر 
      // وبالتاالي tail  يوشر عليها مؤشر الnodeاخر
      //tail لكي نربط اخر عقدة بالعقدة الحاليه فانه نقوم بذلك من خلال مؤشر الـ
      //tail pointer  حيث وطالما ان اخر عقدة يؤشر عليها ال
      //Nullومؤشر هذه العقدة يكون يشير الى  
      //  اذا يتم الربط من خلال جعل مؤشر اخر عقدة يشير الى العقدة الحاليه ولكي نظمن ان يكون 
      //يشير دائما الى اخر عقده فانه بعد الربط نجعله يشير الى العقده الجديده tailمؤشر ال
      tail->linking_pointer = new_node;
      tail = new_node;
    }
    length++;//نحدث العداد 

  } // End insert_last Function


  //creat Function for insert firest 
  void insert_frist(int item)
  {
node *new_node=new node;
    new_node->data=item;
    if(isEmpty())// اذا فارغه فانه كلا المؤشران يشيران اليها 
      // NULL وتكون هي الاولى وبالتالي مؤشرها يشير الى
      {
        head=tail=new_node;
       new_node->linking_pointer=NULL;
      
        }
    else {// اذا ليست فارغه فانه نجعل مؤشر البداية يشير اليها 
      // يتم جعل  مؤشر البداية يشير اليها وذالك بعد ان نجعل مؤشر العقدة الحاليه يشير الى نفس 
      //المكان الذي يشير اليه مؤشر البداية 
    new_node->linking_pointer=head;
      head =new_node;
    }

      length++;//تحديث العداد


    }//End first Function

}; // End class
int main ()
{

  return 0;
  }