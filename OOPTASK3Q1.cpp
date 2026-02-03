#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;
    string author;
    double price;

public:
    Book(){
        title = "Untitled";
        author = "Anonymous";
        price = 0.0;
    }

    Book(string t, string a = "Unknown", double p = 0.0){
        title = t;
        author = a;
        price = p;
    }

    Book(const Book &other){
        title = other.title;
        author = other.author;
        price = other.price;
    }

    void display(){
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Price: $" << price << endl;
        cout << "---------------------" << endl;
    }
};

int main(){
    Book book;
    book.display(); 

    Book book1("1984", "AFFAN", 9.99);
    book1.display();
    
    Book book3("ALI'S LIFE");
    book3.display();

    Book book2(book1);
    book2.display();

    return 0;
}
