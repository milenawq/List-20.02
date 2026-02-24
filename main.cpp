#include <iostream>
#include "List.h"
using namespace std;

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    // TIP Press <shortcut actionId="RenameElement"/> when your caret is at the <b>lang</b> variable name to see how CLion can help you rename it.
    auto lang = "C++";

   /* List list;

    char string[] = "Hello world!";

    for (unsigned int i = 0U; i < strlen(string); ++i)
    {
        list.Add(string[i]);////   void Add(const char data);
    }

    list.Print();


    ////////////////////////////////////////////////////////////////////


    //Node* new_nd = new Node('Q');

    //list.Add(new_nd);//////void Add(Node * new_node);



    List list2 = list;
    list2.Print();
    List list3;

    //list3.Assign(list);
    //list3.Print();
    list3 = list;
    list3.Print();
    cout << list3.GetSize() << endl;

*/
    List list;

    Person p1(20, "М", "Іван", "Іванович", "45678");
    Person p2(22, "Ж", "Марія", "Петрівна", "56789");
    Person p3(25, "М", "Олег", "Сергійович", "45678");

    cout << "Список: " << endl;
    list.Add(p1);
    list.Add(p2);
    list.Add(p3);

    list.Print();

    cout << "Вставка елемента:" << endl;
    Person p4(30, "Ж", "Анна", "Олександрівна", "999888");
    list.InsertAt(p4, 1);
    list.Print();

    cout << "Видалення елемента:" << endl;
    list.RemoveAt(2);
    list.Print();

    cout << "Видалення першого елемента:" << endl;
    list.RemoveHead();
    list.Print();

    cout << "Повне видалення списку:" << endl;
    list.RemoveAll();
    list.Print();


    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}