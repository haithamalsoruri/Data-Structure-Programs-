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
    Arraylist(int s = 100) {
        s > 0 ? maxsize = s: maxsize = 100;
        // create Dynamic Array
        list = new int[maxsize];
    }
    // create copy constructor
    Arraylist(Arraylist &other) {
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
}; // End class
// create function for printing list elements
void Arraylist :: print() {
    for (int i = 0; i < length; i++) {
        cout << list[i] << "\t";
        cout << endl;
    }
}


//function is item at equal
bool Arraylist :: isItematEqual (int loc, int item) const
{
    //Given  us index &  value  and  Require  compare this value with the value in index

    if (loc > 0 && loc < length) {
        return list[loc] == item;
    }
    else {
        cout<<"IN valid llocation \n";
        return false;
    }
} //End

void Arraylist :: insert_at_the_End(int item) {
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
int main() {
    // create object
    // Arraylist object(50);//passing value for using to Dynamic array with this size that inputting by user
    Arraylist list1(50),
    list2;
    list1.isItematEqual(2, 17);
    cout<<boolalpha<<list1.isEmpty()<<endl;
    
    //insert using  list1
    list1.insert_at_the_End(10);
    list1.print();
    cout<<list1.listsize()<<endl;
    return 0;
}