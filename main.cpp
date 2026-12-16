#include<iostream>
#include "LinkedList.h"
using namespace std;
int main(){
 LinkedList* list = new LinkedList();

 list -> insertLast();
 list -> insertLast();
 list -> insertLast();
 list -> insertLast();
 list -> insertLast();

cout << "The list is "<< endl;
 list -> printList();

 cout << "\nInsert Middle:" << endl;
 list->insertMiddle();
 cout << "The list is "<< endl;
 list->printList();

 cout << "\nDelete Middle:" << endl;
 list->deleteMiddle();
 cout << "The list is "<< endl;
 list->printList();

 cout << "\nInsert First:" << endl;
 list -> insertFirst();
 cout << "The list is" << endl;
 list->printList();

 cout << "\nInsert Last:" << endl;
 list -> insertLast();
 cout << "The list is" << endl;
 list ->printList();

 cout << "\nDelete First:" << endl;
 list -> deleteFirst();
 cout << "The list is" << endl;
 list->printList();

 cout << "\nDelete Last:" << endl;
 list -> deleteLast();
 cout << "The list is" << endl;
 list->printList();

 return 0;
}
