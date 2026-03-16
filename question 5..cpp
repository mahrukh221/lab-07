#include <iostream>
#include <string>
using namespace std;

class Media {
protected:
    string title, date, id, publisher;

public:
    Media(string t, string d, string i, string p) {
        title = t;
        date = d;
        id = i;
        publisher = p;
    }

    virtual void displayInfo() {
        cout <<"Title:"<< title << endl;
        cout <<"Date:1"<< date << endl;
        cout << "ID:"<< id << endl;
        cout <<"Publisher:"<< publisher << endl;
    }

    void checkOut() {
        cout << title <<"checked out"<< endl;
    }

    void returnItem() {
        cout << title <<"returned"<< endl;
    }
};

class Book : public Media {
    string author, isbn;
    int pages;

public:
    Book(string t,string d,string i,string p,string a,string is,int pg)
        : Media(t,d,i,p) {
        author = a;
        isbn = is;
        pages = pg;
    }

    void displayInfo() {
        cout << "Book Details";
        Media::displayInfo();
        cout <<"Author:"<< author << endl;
        cout <<"ISBN:"<< isbn << endl;
        cout <<"Pages:"<< pages << endl;
    }
};

class DVD : public Media {
    string director;
    int duration;
    float rating;

public:
    DVD(string t,string d,string i,string p,string dir,int du,float r)
        : Media(t,d,i,p) {
        director = dir;
        duration = du;
        rating = r;
    }

    void displayInfo() {
        cout << "DVD Details";
        Media::displayInfo();
        cout <<"Director:"<< director << endl;
        cout <<"Duration:"<< duration << endl;
        cout <<"Rating:"<< rating << endl;
    }
};

class CD : public Media {
    string artist, genre;
    int tracks;

public:
    CD(string t,string d,string i,string p,string ar,int tr,string g)
        : Media(t,d,i,p) {
        artist = ar;
        tracks = tr;
        genre = g;
    }

    void displayInfo() {
        cout << "CD Details";
        Media::displayInfo();
        cout <<"Artist:"<< artist << endl;
        cout <<"Tracks:"<< tracks << endl;
        cout <<"Genre:"<< genre << endl;
    }
};

class Magazine : public Media {
    int issue;

public:
    Magazine(string t,string d,string i,string p,int is)
        : Media(t,d,i,p) {
        issue = is;
    }

    void displayInfo() {
        cout <<"Magazine Details";
        Media::displayInfo();
        cout <<"Issue:"<< issue << endl;
    }
};

class Search {
public:
    void search(string title) {
        cout <<"Searching by title:"<< title << endl;
    }

    void search(string author, int year) {
        cout <<"Searching by author:"<< author <<"Year:"<< year << endl;
    }
};

int main() {

    Book b("C++ Guide","2020","B01","ABC Pub","sana","1234",250);
    DVD d("Interstellar","2016","D01","Movie Studio","Nolan",160,9.0);
    CD c("Top Songs","2019","C01","MusicHouse","Ali",10,"Pop");
    Magazine m("speeches","2023","M01","urdu mag",15);

    b.displayInfo();
    d.displayInfo();
    c.displayInfo();
    m.displayInfo();

    b.checkOut();
    b.returnItem();

    Search s;
    s.search("C++ Guide");
    s.search("eman",2006);

    return 0;
}
