#include <iostream>
#include <string>
#include <limits>

using namespace std;
struct Book {
    string title;
    string author;
    float price;
};

int main() {
    const int num_books = 3; 
    Book books[num_books];
    for (int i = 0; i < num_books; ++i) {
        cout << "Enter details for book " << i + 1 << ":" << endl;
        cout << "Title: ";
        getline(cin >> ws, books[i].title);
        cout << "Author: ";
        getline(cin >> ws, books[i].author);
        cout << "Price: ";
        cin >> books[i].price;
    }
    int highest_price_index = 0;
    for (int i = 1; i < num_books; ++i) {
        if (books[i].price > books[highest_price_index].price) {
            highest_price_index = i;
        }
}
    cout << "Book with the highest price:" << endl;
    cout << "Title: " << books[highest_price_index].title << endl;
    cout << "Author: " << books[highest_price_index].author << endl;
    cout << "Price: " << books[highest_price_index].price << endl;

    return 0;
}