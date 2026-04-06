#include <iostream>
#include <string>
using namespace std;

class dog {
public:
	string name;
	string breed;
	int age;
	double price;
	string adopt;

	dog(string n, string o, int p, double q, string r)
	{
		name = n;
		breed = o;
		age = p;
		price = q;
		adopt = r;
	}
};

class cat {
public:
	string name;
	string breed;
	int age;
	double price;
	string adopt;

	cat(string a, string b, int c, double d, string e)
	{
		name = a;
		breed = b;
		age = c;
		price = d;
		adopt = e;
	}
};

int main() {
	dog dog1("Bella", "Bull Terrier", 4, 1499.99, "Up for adoption");
	
	cout << "Name: " << dog1.name << endl;
	cout << "Breed: " << dog1.breed << endl;
	cout << "Age: " << dog1.age << endl;
	cout << "Price: $" << dog1.price << endl;
	cout << "Status: " << dog1.adopt << endl;


	dog dog2("Rocco", "German Shepherd", 2, 999.99, "Up for adoption");

	cout << "\nName: " << dog2.name << endl;
	cout << "Breed: " << dog2.breed << endl;
	cout << "Age: " << dog2.age << endl;
	cout << "Price: $" << dog2.price << endl;
	cout << "Status: " << dog2.adopt << endl;


	dog dog3("Jasper", "Golden Retriever", 6, 499.99, "Up for adoption");

	cout << "\nName: " << dog3.name << endl;
	cout << "Breed: " << dog3.breed << endl;
	cout << "Age: " << dog3.age << endl;
	cout << "Price: $" << dog3.price << endl;
	cout << "Status: " << dog3.adopt << endl;


	cat cat1("Luna", "British Shorthair", 8, 399.99, "Up for adoption");

	cout << "\nName: " << cat1.name << endl;
	cout << "Breed: " << cat1.breed << endl;
	cout << "Age: " << cat1.age << endl;
	cout << "Price: $" << cat1.price << endl;
	cout << "Status: " << cat1.adopt << endl;


	cat cat2("Milo", "Siamese", 8, 399.99, "Up for adoption");

	cout << "\nName: " << cat2.name << endl;
	cout << "Breed: " << cat2.breed << endl;
	cout << "Age: " << cat2.age << endl;
	cout << "Price: $" << cat2.price << endl;
	cout << "Status: " << cat2.adopt << endl;


}