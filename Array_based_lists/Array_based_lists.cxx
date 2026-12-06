#include <iostream>
using namespace std;
class Arraylist {
private:
  int maxsize, length, *list;

public:
  // Arraylist(int = 100);
  // create parameters constructor
  // وظيفة هذا المنشئ هي إنشاء مصفوفة ديناميكية وتحديد سعتها
  Arraylist(int s = 100) {
    s > 0 ? maxsize = s : maxsize = 100;
    length = 0;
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
  ~Arraylist() { delete[] list; }

  // create function  for checking
  bool isEmpty() { return length == 0; }
  bool isFull() { return length == maxsize; }
  // create function that  has releationshep with size
  int listsize() { return length; }
  int listmaxsize() { return maxsize; }
  // function for printing elements
  void print();
  // function is item at equal
  bool isItematEqual(int loc, int item) const;

  // Create a function to insert at the end of the list

  void insert_at_the_End(int);

  // create function for  Insert at Specific index
  void Insert_at_Specific_Index(int loc, int item);

  // Create a function that replaces the value of an element at a specified
  // position with a new value, while ensuring that the requested position is
  // within the bounds of the list
  void replace_of_value_at_specified_position(int loc, int value);

  // create function For  Retrieved
  void Retreive_at(int loc, int &item);

  // craet  Function for  clear list
  void Clear_list();

  // creat Function for applied Sequential seearch
  int sequential_search(int item);


  //creat function for Insert with No Duplicates
  void Insert_with_No_Duplicates (int item);


  //Create a function that performs deletion operations
  
  
  void Remov(int item);

  //Create function For delete item using index
  void RemovAt(int item);
}; // End class

// create function for pr(inting list elements
void Arraylist ::print() {
  if (!isEmpty()) {
    for (int i = 0; i < length; i++) {
      cout << list[i] << "\t";
    }
    cout << "\n\n\n";
  }

  else {
    cout << "List is Empty \n";
  }
}

// function is item at equal
bool Arraylist ::isItematEqual(int loc, int item) const {
  // Given  us index &  value  and  Require  compare this value with the value
  // in index

  if (loc >= 0 && loc < length) {
    return list[loc] == item;
  } else {
    cout << "IN valid llocation \n";
    return false;
  }
} // End

void Arraylist ::insert_at_the_End(
    int item) // دالة متخصصة لإضافة عنصر في أول موقع فارغ بعد آخر عنصر موجود،
              // وتعد من الدوال البسيطة والمباشر
{
  // Function for insert new item at the End of list
  // firest checking whether as free Memory and If the condition is met, the
  // element is inserted and the counter is incremented.
  if (!isFull()) {
    list[length] = item;
    length++; // increment counter
  } else {
    cout << " can not insert to Full list \n";
  }

} // End

void Arraylist::Insert_at_Specific_Index(int loc, int item) {
  // We are provided with the location where the insertion will take place and
  // the value to be Insert_at_Specific_Index سنستخدم length لتحديد نقطة بداية
  // الإزاحة، بينما سنستخدم loc لتحديد المكان الذي نريد إدراج العنصر فيه

  if (!isFull()) // هذا الشرط يتأكد من أن القائمة ليست ممتلئة.
  {
    // this condition Because we need an additional cell to move the last
    // element to, and if there is no space, we may write outside the array
    // boundaries.

    if (loc >= 0 && loc <= length) // This condition checks that the site
                                   // requested by the user is valid.
    // هذا الشرط يتأكد من أن الموقع المطلوب صالح للإدراج.
    {
      // to inserted in at specific index we wall need to applied Right shift
      // for the items
      //  for applied right shifting we will using for loop
      for (int i = length; i > loc; i--) {
        list[i] = list[i - 1]; /* Elements starting from the insertion location
are moved to the right. يتم تنفيذ  النقل بدءاً من آخر عنصر في اقصى اليمين وليس من
أول عنصر لأن النقل من اليسار إلى اليمين قد يؤدي إلى الكتابة فوق قيمة لم ننقلها
بعد. يتم استخدام i-- لانه نريد أن نتحرك من الموقع الأكبر إلى الموقع الأصغر.

            list[i] = list[i-1];Meaning Take the value of the previous location
and transfer it to the current location.*/
      }
      // After the displacement is complete, two operations must be performed
      list[loc] = item; // Inserting the new item
      length++;         // زيادة طول القائمة

    } else {
      cout << "can not insert in at valid location \n";
    }

  } else {
    cout << "list is full \n";
  }

} // End

// create Function for Replace Value at specified position

void Arraylist::replace_of_value_at_specified_position(int loc, int value) {
  /*
   تقوم باستبدال قيمة عنصر موجود في موقع محدد بقيمة جديدة، بشرط التأكد من أن
   الموقع المطلوب ضمن نطاق القائمة*/
  if (!isEmpty()) {

    if (loc >= 0 && loc < length) {

      // Replace current item by  the new item
      list[loc] = value;

    } else {
      cout << "Invalid location\n";
    }
  } else {
    cout << " cannot Replace in an  Empty list \n";
  }

} // End Replace Function

void Arraylist ::Retreive_at(int loc, int &item) {
  /*
تهدف هذه الدالة إلى استرجاع قيمة عنصر موجود في موقع (Index) معين يتم تحديده من
قبل المستخدم.
*/
  if (!isEmpty())
  /*
  أول خطوة تقوم بها الدالة هي التأكد من أن الموقع المطلوب يقع ضمن نطاق القائمة
  (أي أن الموقع أكبر من أو يساوي صفر وأقل من عدد العناصر الحالي) لتجنب أخطاء
  الذاكرة

  */
  {

    if (loc >= 0 && loc < length) {
      /*
      إذا كان الموقع صحيحاً، تقوم الدالة بالوصول مباشرة إلى ذلك الموقع في
      المصفوفة وإرجاع القيمة المخزنة فيه
      */
      // Replace current item by  the new item
      item = list[loc];

    } else {
      cout << "Invalid location\n";
    }
  } else {
    cout << "Cannot retrieve from an empty list\n";
  }

} // End

// craet  Function for  clear list
void Arraylist::Clear_list() {
  /*
لا داعي لحذف كل عنصر مخزن في المصفوفة واحداً تلو الآخر حيث انه يكفي فقط إعادة ضبط
متغير العداد Length  الخاص بالقائمة إلى صفر
*/
  //  من خلال جعل العداد صفراً، ستتعامل جميع العمليات اللاحقة
  // مع القائمة كأنها فارغة تماماً، حيث يتم تجاهل البيانات القديمة الموجودة فعلياً
  // في ذاكرة المصفوفة
  length = 0;
} // End clear Function

int Arraylist::sequential_search(int item) {
  if (!isEmpty()) {
    for (int loc = 0; loc < length; loc++) {
      if (list[loc] == item) {
        cout<<"Item is found at loction: "<<loc<<"\n";
        return loc;
      }
    }

    cout << "Item not found\n";
    return -1;
  } else {
    cout << "Empty list\n";
    return -1;
  }
}
//creat function for Insert with No Duplicates
  void Arraylist:: Insert_with_No_Duplicates (int item)
{
/*
قبل إضافة أي عنصر جديد إلى القائمة يتم  التأكد أولاً من أن العنصر غير موجود مسبقاً 
في القائمة لتجنب التكرار وذلك من خلال استداعاء دالة البحث
sequensiteal search
ويمرر لها  العنصر المراد ادراجه لتقوم بالبحث عنه في القائمه
*/
  /*
 البداية  من خلال  التحقق من أن القائمة ليست ممتلئة  
 .
    3.  في حال كانت القيمة غير موجودة، يتم تنفيذ الإضافة (سواء في نهاية المصفوفة أو في موقع محدد مع الإزاحة).
  */
  if(isFull())
    {cout<<"The list is Full\n"; }
  else // استدعاء دالة البحث للتأكد من أن القيمة المراد إضافتها غير موجودة
    {
      //sequential_search دالة البحث
      //ترجع موقع العنصر اذا كان موجود وترجع -1 اذا لم يكون موجود 
      int flag=sequential_search( item);
      //flag تخزين ما سوف ترجعه دالة البحث في متغير 
      //بهدف التحقق من ان العنصر غير موجود وبالتالي يتحقق الادراج بدون تكرار 
      if(flag ==-1){
        list[length++]=item;
        //في حال كانت القيمة غير موجودة، 
       //يتم تنفيذ الإضافة سواء في نهاية المصفوفة أو في موقع محدد مع الإزاحة.
      }
 
      else{
        // في حال كانت القيمة موجودة بالفعل،
      //  يتم طباعة رسالة للمستخدم تخبره بأن التكرار غير مسموح
     cout<<"No duplicates are allowed\n";
      } 

        

      }

  }//End Insert_with_No_Duplicates
 void  Arraylist :: Remov(int item)
{
/*
الدالة تعتمد على البحث عن العنصر أولاً
ثم القيام بعملية الإزالة وتحديث موقع العناصر التالية في المصفوفة
لضمان عدم وجود فراغات.
//

قبل الحذف، يجب أولاً معرفة مكان وجود العنصر من خلال 
sequential_searchستخدام دالة البحث 
حيث يمرر لدالة البحث العنصر المراد حذفه وبنائا على القيمه التي ترجعها دالة البحث يتم التنفيذ 
اما ان العنصر غير موجود وبالتالي يتم طباعة رسالة تفيد بذالك او ان العنصر يكون موجود وبالتالي يتم ارجاع 
موقع هذا العنصر للوصول اليه وحذفه 
*/
//متغير يتم من خلاله تخزين القيمه التي سوف ترجععا دالة البحث 
  int loc =sequential_search(item);
  if (loc ==-1)
    {
      cout<<" the item to be deleted is not in the list \n";
    }
  else {//يتم حذفه عبر استدعاء دالة
    //removAt()
    RemovAt(loc);
    }


  
  }//End Remov Function

  void Arraylist::RemovAt(int loc){
    /*
    تتحقق الدالة مما إذا كان الموقع المطلوب حذفه يقع ضمن نطاق القائمة الحالي 
    location < 0 || location >= length`
    إذا كان الموقع خارج النطاق، تظهر رساله 
    "Out of range"
    */
    if (loc < 0 || loc >=length)
      {
        cout<<"the location of the item to be removed is out of range  \n ";
      }
    else
      {
        /*
        إذا كان الموقع صالحاً تقوم الدالة بعمل حلقة تكرارية تبدأ من الموقع المطلوب حذفه وتستمر حتى نهاية القائمة
       خلال هذه الحلقة يتم نقل كل عنصر من موقعه الحالي إلى الموقع الذي يسبقه مباشرة 
       list[i] = list[i + 1] 
       مما يؤدي إلى سد الفراغ الذي تركه العنصر المحذوف.
        */
       for (int i=loc ; i<length-1;i++) 
         {
           list[i]=list[i+1];// shift 
             length--;//بعد الانتهاء من إزاحة العناصر، يتم تقليل طول القائمة
              //   بمقدار واحد لتعكس عملية الحذف بنجاح
         }
        }
  

    }//End RemovAt Function 


/*
void Arraylist::Retreive_at(int loc, int &item)
{
    if(!isEmpty())
    {
        if(loc >= 0 && loc < length)
        {
            item = list[loc];
        }
        else
        {
            cout << "Invalid location\n";
        }
    }
    else
    {
        cout << "Cannot retrieve from an empty list\n";
    }
}
*/

int main() {
  Arraylist list1(50);

  // Check empty list
  cout << boolalpha << list1.isEmpty() << endl;

  // Insert elements
  for (char i = 'A'; i < 'F'; i++) {
    list1.insert_at_the_End(i);
  }

  cout << "Original list:\n";
  list1.print();

  // Insert at specific index
  list1.Insert_at_Specific_Index(2, 6);

  cout << "After insertion:\n";
  list1.print();

  // Replace test
  list1.replace_of_value_at_specified_position(2, 99);

  cout << "After replacement:\n";
  list1.print();

  // Retrieve test
  int x = 0;

  list1.Retreive_at(2, x);

  cout << "Retrieved item: " << x << endl;

  // Check size
  cout << "List size: " << list1.listsize() << endl;
  // Clear teast
  //  list1.Clear_list();
  //  list1.print();
  //  cout << "List length: " << list1.listsize() << endl;

  // Sequential Search teast
  cout << "Sequential seearch Teast \n";
  list1.sequential_search(99);


  // Insert_with_No_Duplicates teast
  cout<<"\n\nInsert_with_No_Duplicates teast\n";
  list1.Insert_with_No_Duplicates(80);

  cout <<"After Insert_with_No_Duplicates:\n";
  list1.print();


  // Remove At teast 
  cout<<"\n\n\n RemovAt teast\n";
  list1.RemovAt( 3) ;
  cout<<"After Remove at locatin 3\n";
  list1.print();

  //nRemove function teast
  cout<<"\n\n\n Remove function teast\n";
list1.Remov(68);
  cout<<"After Remove item in locatin 4\n";
  list1.print();
  return 0;
}