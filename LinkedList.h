#include <iostream>
#include "Node.h"

using namespace std;

class LinkedList
{
public:

    Node* start;

    LinkedList()
    {
        start = nullptr;
    }

    Node* getNode()
    {
        Node* newNode = new Node();

        cout << "Enter data: ";
        cin >> newNode->data;

        newNode->next = nullptr;
        newNode->prev = nullptr;

        return newNode;
    }

    void insertFirst()
    {
        Node* newNode = getNode();

        if (start == nullptr)
        {
            start = newNode;
        }
        else
        {
            newNode->next = start;
            start->prev = newNode;
            start = newNode;
        }
    }

    void insertLast()
    {
        Node* newNode = getNode();

        if (start == nullptr)
        {
            start = newNode;
        }
        else
        {
            Node* temp = start;

            while (temp->next != nullptr)
            {
                temp = temp->next;
            }

            temp->next = newNode;
            newNode->prev = temp;
        }
    }

    int nodeCounter()
    {
        Node* temp = start;
        int count = 1;

        while (temp->next != nullptr)
        {
            temp = temp->next;
            count++;
        }

        return count;
    }

    void insertMiddle()
    {
        Node* newNode = getNode();

        if (start == nullptr)
        {
            start = newNode;
        }
        else
        {
            int position;

            cout << "Enter the position: ";
            cin >> position;

            if (position > 1 && position <= nodeCounter())
            {
                Node* temp = start;
                int ctr = 1;

                while (ctr < position - 1)
                {
                    temp = temp->next;
                    ctr++;
                }

                newNode->next = temp->next;
                newNode->prev = temp;
                temp->next->prev = newNode;
                temp->next= newNode;
            }
            else
            {
                cout << "Invalid Position";
            }
        }
    }

    void deleteFirst()
    {
        if (start == nullptr)
        {
            cout << "List is empty";
        }
        else
        {
            start = start->next;
            if(start!=nullptr){
                start->prev=nullptr;
            }
        }
    }

    void deleteLast()
    {
        if (start == nullptr)
        {
            cout << "List is empty";
        }
        else
        {
            Node* temp = start;

            while (temp->next!= nullptr)
            {
                temp = temp->next;
            }

            temp->next = nullptr;
            temp->prev->next=nullptr;
        }
    }

    void deleteMiddle()
    {
        if (start == nullptr)
        {
            cout << "List is empty";
        }
        else
        {
            int position;

            cout << "Enter the position: ";
            cin >> position;

            if (position > 1 && position <= nodeCounter())
            {
                Node* temp = start;
                int ctr = 1;

                while (ctr < position - 1)
                {
                    temp = temp->next;
                    ctr++;
                }

                temp->next->next->prev=temp;

                temp->next = temp->next->next;
            }
            else
            {
                cout << "Invalid Position";
            }
        }
    }

    void printList()
    {
        Node* temp = start;

        while (temp != nullptr)
        {
            cout << temp->data << "<->";
            temp = temp->next;
        }

        cout << endl;
    }
};
