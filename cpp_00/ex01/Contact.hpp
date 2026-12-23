#ifndef CONTACT_H
# define CONTACT_H
#include <iostream>

class Contact {
	public:
	// constructor: creates an instance of this class - an object
	Contact() {}
	// destructor: automatically destroys the object when scope is left
	~Contact() {}
	// constructor and destructor are declared and defined (curly braces),
	// so there is no need to define it in the .cpp file

	// setter:
	void set_attributes(std::string f, std::string l,
		std::string n, std::string p, std::string d);
	// getters:
	std::string get_first_name();
	std::string get_last_name();
	std::string get_nickname();
	void print_all_attributes();
	
	private:
	// attributes:
	std::string first_name;
	std::string last_name;
	std::string nickname;
	std::string phone_number;
	std::string darkest_secret;
}

// methods = functions get declared in the class/header
// and defined in the corresponding .cpp file