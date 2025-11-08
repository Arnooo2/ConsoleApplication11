#include <iostream>
#include <vector>
using namespace std;

class Book {
private:
    string title;
public:
    Book(string t = "") {
		title = t;
    }
    string getTitle() const {
        return title;
    }
};
class Library {
private:
    Book books[100]; 
    int n; 
public:
    Library() {
		n = 0;
    }
    void addBook(const Book& b) {
        if (n < 100) {
            books[n] = b;
            n++;
        }
    }

    int getCount() const {
        return n;
    }
};

class Cart {
private:
    string items[100];
    int n;
public:
    Cart() {
        n = 0;
    }
    void addItem(string item) {
        if (n < 100) {
            items[n] = item;
            n++;
        }
    }
    int getCount() const {
        return n;
    }
};
class Movie {
private:
    string name;
    double rating;
public:
    Movie(string n = "", double r) {
        name = n;
        rating = r;
    }
    string getName() const {
        return name;
    }
    double getRating() const {
        return rating;
    }
};
class ATM {
private:
    double balance;
public:
    ATM(double b = 0.0) {
        balance = b;
    }
    double getBalance() const {
        return balance;
    }
    void withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
        }
    }
};
class Zoo {
private:
    string animals[100];
    int n;
public:
    Zoo() {
        n = 0;
    }
    void addAnimal(string a) {
        if (n < 100) {
            animals[n] = a;
            n++;
        }
    }
    int getAnimalCount() const {
        return n;
    }
};
class University {
private:
    vector<string> students;
public:
    void addStudent(string s) {
        students.push_back(s);
    }
    int getStudentCount() const {
        return students.size();
    }
};

int main()
{
    //11
    Library lib;
	lib.addBook(Book("Knigga 1"));
    lib.addBook(Book("Knigga 2"));
	cout <<  lib.getCount() << endl;

    //12
    Cart cart;
    cart.addItem("Apple");
    cart.addItem("Banana");
    cout << "Cart count: " << cart.getCount() << endl;

    //13
    const Movie m("Yarik Velikii", 9.0);
    cout << m.getName() << m.getRating() << endl;

    //14
    ATM atm(500);
    cout << atm.getBalance() << endl;
    atm.withdraw(200);
    cout << atm.getBalance() << endl;
    const ATM atmConst(300);
    cout << atmConst.getBalance() << endl;

    //15
    Zoo zoo;
    zoo.addAnimal("NTiger");
    zoo.addAnimal("dinosaur");
    cout << zoo.getAnimalCount() << endl;

    //16
    University uni;
    uni.addStudent("Yarik");
    uni.addStudent("Albert");
    cout << uni.getStudentCount() << endl;
}

