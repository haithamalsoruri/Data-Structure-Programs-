
#include <iostream>
using namespace std;

// ==========================================
// 1. Create Node Class
// ==========================================

class node
{
public:
    int data;       // Store the value inside the node
    node *next;     // Pointer to the next node
};


// ==========================================
// 2. Create Linked List Class
// ==========================================

class linked_list
{
private:

    node *head = NULL;  // Pointer to the first node
    int length = 0;     // Store the number of nodes


public:

    // ======================================
    // 3. Get Item Function
    // ======================================

    // Read an integer value from the user
    int get_item()
    {
        int item = 0;

        cout << "Enter item to store in linked list: ";
        cin >> item;

        return item;
    }


    // ======================================
    // 4. Constructor
    // ======================================

    // Create the first node when the object is created
    linked_list()
    {
        // Allocate memory for a new node
        node *new_node = new node;

        // Get and store the node value
        new_node->data = get_item();

        // Set next pointer to NULL
        // because this is the first and only node
        new_node->next = NULL;

        // Make head point to the first node
        head = new_node;

        // Increase the number of nodes
        length++;
    }


    // ======================================
    // 5. Get Length Function
    // ======================================

    // Return the total number of nodes
    int get_length()
    {
        return length;
    }


    // ======================================
    // 6. Is Empty Function
    // ======================================

    // Check whether the linked list is empty
    bool isEmpty()
    {
        return head == NULL;
    }


    // ======================================
    // 7. Insert Function
    // ======================================

    // Insert a new node at the end of the list
    void insert(int item)
    {
        // Allocate memory for a new node
        node *new_node = new node;

        // Store the given value
        new_node->data = item;

        // The new node will be the last node
        new_node->next = NULL;

        // Check if the list is empty
        if(isEmpty())
        {
            // Make head point to the new node
            head = new_node;
        }
        else
        {
            // Start from the first node
            node *temp = head;

            // Move temp until reaching the last node
            while(temp->next != NULL)
            {
                temp = temp->next;
            }

            // Link the last node to the new node
            temp->next = new_node;
        }

        // Increase the number of nodes
        length++;

    } // End insert function


    // ======================================
    // 8. Print Function
    // ======================================

    // Display all values stored in the linked list
    void print()
    {
        // Start from the first node
        node *temp = head;

        // Continue until reaching NULL
        while(temp != NULL)
        {
            // Print the current node value
            cout << temp->data << endl;

            // Move to the next node
            temp = temp->next;
        }

    } // End print function


    // ======================================
    // 9. Searching Function
    // ======================================

    // Search for a specific value in the list
    bool Searching_For_an_item(int item)
    {
        // Assume that the item is not found
        bool found = false;

        // Start searching from the first node
        node *temp = head;

        // Traverse the list
        while(temp != NULL)
        {
            // Compare current node data with target
            if(temp->data == item)
            {
                // Mark the item as found
                found = true;

                // Stop searching
                break;
            }

            // Move to the next node
            temp = temp->next;
        }

        // Display the search result
        if(found == true)
        {
            cout << "Item is found\n";
        }
        else
        {
            cout << "Item is not found\n";
        }

        // Return the search result
        return found;

    } // End searching function


    // ======================================
    // 10. Insert Before Function
    // ======================================

    // Insert a new node before a specific item
    void insert_befor(int item, int new_item)
    {
        // Check whether the list is empty
        if(isEmpty())
        {
            cout << "List is empty\n";
            return;
        }

        // Check if the target is the first node
        if(head->data == item)
        {
            // Allocate memory for the new node
            node *new_node = new node;

            // Store the new value
            new_node->data = new_item;

            // Link the new node to the old first node
            new_node->next = head;

            // Update head to point to the new first node
            head = new_node;

            // Increase the number of nodes
            length++;

            return;
        }

        // Start searching from the first node
        node *temp = head;

        // Find the node immediately before the target
        while(temp->next != NULL &&
              temp->next->data != item)
        {
            // Move to the next node
            temp = temp->next;
        }

        // Check whether the target was found
        if(temp->next == NULL)
        {
            cout << "Item is not found\n";
            return;
        }

        // Allocate memory for the new node
        node *new_node = new node;

        // Store the new value
        new_node->data = new_item;

        // First: Link the new node to the target node
        new_node->next = temp->next;

        // Second: Link the previous node to the new node
        temp->next = new_node;

        // Increase the number of nodes
        length++;

    } // End insert_befor function


    // ======================================
    // 11. Destructor
    // ======================================

    // Release all dynamically allocated nodes
    ~linked_list()
    {
        // Start from the first node
        node *temp = head;

        // Traverse and delete every node
        while(temp != NULL)
        {
            // Save the address of the next node
            node *next_node = temp->next;

            // Release the current node memory
            delete temp;

            // Move to the next node
            temp = next_node;
        }

        // Reset head after deleting all nodes
        head = NULL;

        // Reset the number of nodes
        length = 0;

    } // End destructor

}; // End linked_list class


// ==========================================
// 12. Main Function
// ==========================================

int main()
{
    // Create a linked list object
    // Constructor will ask for the first item
    linked_list object;


    // Insert new items at the end
    object.insert(20);
    object.insert(30);
    object.insert(40);
    object.insert(50);
    object.insert(60);
    object.insert(70);


    // Display the current linked list
    cout << "\n========== Original Linked List ==========\n";

    object.print();


    // Get and display the current list length
    int x = object.get_length();

    cout << "\nLength is: " << x << endl;


    // ======================================
    // Insert Before a Specific Item
    // ======================================

    int target;
    int new_value;

    // Ask the user for the target item
    cout << "\nSelect the target element to insert before it: ";
    cin >> target;

    // Ask the user for the new item
    cout << "Enter the new value: ";
    cin >> new_value;

    // Insert the new value before the target
    object.insert_befor(target, new_value);


    // ======================================
    // Display the Updated Linked List
    // ======================================

    cout << "\n========== Updated Linked List ==========\n";

    object.print();


    // Display the updated length
    cout << "\nLength is: "
         << object.get_length() << endl;


    return 0;

} // End main function
