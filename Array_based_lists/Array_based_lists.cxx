#include <iostream>
using namespace std;
class Arraylist
{
    private:
    int maxsize,
    length,
    *list;

    public:
    // Arraylist(int = 100);
    // create parameters constructor
    //وظيفة هذا المنشئ هي إنشاء مصفوفة ديناميكية وتحديد سعتها 
    Arraylist(int s = 100) {
        s > 0 ? maxsize = s: maxsize = 100;
        length =0;
        // create Dynamic Array
        
        list = new int[maxsize];
    }
    // create copy constructor
    Arraylist(const Arraylist &other) {
        this->maxsize = other.maxsize;
        this->length = other.length;
        list = new int[other.maxsize];
        for (int i = 0; i < length; i++) {
            list[i] = other.list[i];
        }
    }
    // create detractor
    ~Arraylist() {
        delete[] list;
    }

    // create function  for checking
    bool isEmpty() {
        return length == 0;
    }
    bool isFull() {
        return length == maxsize;
    }
    // create function that  has releationshep with size
    int listsize() {
        return length;
    }
    int listmaxsize() {
        return maxsize;
    }
    //function for printing elements
    void print();
    //function is item at equal
    bool isItematEqual (int loc, int item) const;

    //Create a function to insert at the end of the list

    void insert_at_the_End(int);
    
    
    //create function for  Insert at Specific index
    void Insert_at_Specific_Index(int loc , int item);
    
    
    
    
    
}; // End class



// create function for printing list elements
void Arraylist :: print() {
    for (int i = 0; i < length; i++) {
        cout << list[i] << "\t";

    }
            cout <<"\n\n\n";
}  


//function is item at equal
bool Arraylist :: isItematEqual (int loc, int item) const
{
    //Given  us index &  value  and  Require  compare this value with the value in index

    if (loc >= 0 && loc < length) {
        return list[loc] == item;
    }
    else {
        cout<<"IN valid llocation \n";
        return false;
    }
} //End

void Arraylist :: insert_at_the_End(int item) //دالة متخصصة لإضافة عنصر في أول موقع فارغ بعد آخر عنصر موجود، وتعد من الدوال البسيطة والمباشر
{
    //Function for insert new item at the End of list
    //firest checking whether as free Memory and If the condition is met, the element is inserted and the counter is incremented.
    if(!isFull()) {
        list[length] = item;
        length++;// increment counter
    }
    else
    {
        cout<<" can not insert to Full list \n";
    }



}//End

void Arraylist:: Insert_at_Specific_Index(int loc, int item)
{
    //We are provided with the location where the insertion will take place and the value to be Insert_at_Specific_Index
    //سنستخدم length لتحديد نقطة بداية الإزاحة، بينما سنستخدم loc لتحديد المكان الذي نريد إدراج العنصر فيه
    
    if(!isFull())//هذا الشرط يتأكد من أن القائمة ليست ممتلئة.
    {
    //this condition Because we need an additional cell to move the last element to, and if there is no space, we may write outside the array boundaries.
    
    
    if (loc>=0 && loc<=length)//This condition checks that the site requested by the user is valid.
    //هذا الشرط يتأكد من أن الموقع المطلوب صالح للإدراج.
    {
        //to inserted in at specific index we wall need to applied Right shift for the items 
        // for applied right shifting we will using for loop 
        for(int i=length;i>loc;i--)
        {
            list[i]=list [i-1];/* Elements starting from the insertion location are moved to the right.
            يتم تنفيذ  النقل بدءاً من آخر عنصر في اقصى اليمين وليس من أول عنصر
لأن النقل من اليسار إلى اليمين قد يؤدي إلى الكتابة فوق قيمة لم ننقلها بعد.
يتم استخدام 
i-- لانه نريد أن نتحرك من الموقع الأكبر إلى الموقع الأصغر.
            
            list[i] = list[i-1];Meaning Take the value of the previous location and transfer it to the current location.*/
            
        }
            // After the displacement is complete, two operations must be performed
            list[loc] = item; //Inserting the new item
            length++;// زيادة طول القائمة
        
    
        
    }
    else{cout << "can not insert in at valid location \n";}
    
}
 else {cout<<"list is full \n";}
    
}






int main() {
    // create object
    // Arraylist object(50);//passing value for using to Dynamic array with this size that inputting by user
    Arraylist list1(50),  list2;
    cout<<boolalpha<<list1.isEmpty()<<endl;
    list1.isItematEqual(2,'C' );
   for(char i='A';i<'F';i++)
    {
    //insert using  list1
    list1.insert_at_the_End(i);}
    list1.print();
    cout<<"\n\n\n";
    cout<<list1.listsize()<<"\n\n\n"<<endl;
    ////
   list1.Insert_at_Specific_Index(2,6);
   list1.print();
    cout<<list1.listsize()<<endl;
    ////
    return 0;
}