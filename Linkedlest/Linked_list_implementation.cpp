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


  //creat function for insert in a specific location 
void insert_in_a_specific_location(int item,int loc)
  {
    node * new_node=new node;
    new_node->data=item;
    if(loc>=0 && loc<=length)//شرط للتحقق من ان الموقع المراد ان يتم الادراج فيه يقع ضمن النطاق 
      //lengthاي ان لا يكون اقل من صفر واكبر من ال
  {
        if(loc==0) insert_frist( item);
          // اذا كان الموقع المراد ان يتم الادراج عنده يساوي الصف 
        //يتم استدعاء دالة الادراج في البداية 
        //length مالم اذا لم  يكن الموقع المراد عنده يساوي الـ
         //يتم استدعاء دالة الادراج في النهاية 
      else if (loc==length)insert_last(item);
      
      
    else 
      { // ننشئ مؤشرر جديد
        node * current =head;
        int counter=1;// انشاء عداد يزداد كلما تحركنا عبر العقد وعندما يصل  الى 
        //المكان الذي يسبق الموقع المكان المطلوب للاضافه ويتوقف المؤشر عند هذا الموقع 
        while(counter != loc)
          {
            current=current->linking_pointer;
            //مؤشر للوقوف على العقدة التي تسبق موقع الإضافة مباشر
            counter++;//تحديث العداد طالما لم نصل الى موقع الادراج 
          }
        // ربط العقد
        //ربط العقدة الجديدة  بالعقدة التالية التي تلي مكان الإضافة
        //جعل رابط العقدة الجديدة يؤشر على العقدة التي تلي موقع الإضافة (العقدة التالية للعقدة الحالية)
     new_node->linking_pointer=current->linking_pointer;
    current->linking_pointer=new_node;// ربط العقدة السابقة بالعقدة الجديدة:  
        //يتم تغيير رابط العقدة السابقة (التي يقف عليها المؤشر)
        //ليصبح مؤشراً على العقدة الجديدة
        //وبذلك تكتمل عملية الربط وتصبح العقدة جزءاً من القائمة 
    length++;//تحديث متغير عدد العقد 

        }
  }
else 
 {
      cout<<"Can not insertion at out of range \n";
     }
    
    
}//end function for  linsert in a specific location

  // creat function for print items of linked_list
  void print() {
    node *temp = head;
    while (temp != NULL) {
      cout << temp->data<<"\t";
      temp = temp->linking_pointer;
    }
    cout<<endl;
  } // End print function
  
}; // End class
int main ()
{
  linkedlist x;
  int value;
  cout<<"Teast  insert_first  function"<<endl;
  for(int i=0;i<3;i++){
  cout<<"Enter value to insert firest\n";
  cin>>value;
    x.insert_frist(value);
    
  
}//end for lop
  cout<<"\n\n\n After insert first\n\n\n";
  x.print();
  cout<<"\n\n\n";

  
cout<<"Teast  insert_last  function"<<endl;
  for(int i=0;i<2;i++){
  cout<<"Enter value to insert last \n";
  cin>>value;
    x.insert_last(value);
    
  
}//end for lop
  cout<<"\n\n\n After insert last\n\n\n";
  x.print();
  cout<<"\n\n\n";

  cout<<"Get length : "  << x.listsize();
  cout<<"\n\n\n Enter value to inserting at specific location \n";
  int item;cin>>item;
  cout<<"Enter the location \n";
  int location;cin>>location;
  x.insert_in_a_specific_location(item,location);
cout<<"\n\n\n After insert at location :" <<location<<"\n\n\n";
  x.print();
  
  return 0;
  }