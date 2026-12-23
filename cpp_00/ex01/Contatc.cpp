#include "Contact.hpp"

void set_attributes(std::string f, std::string l,
	std::string n, std::string p, std::string d) {
		first_name = f;
		last_name = l;
		nickname = n;
		phone_number = p;
		darkest_secret = d;
}

std::string get_first_name() {
	return first_name;
}

std::string get_last_name() {
	return last_name;
}

std::string get_nickname() {
	return nickname;
}

void print_all_attributes() {
	std::cout << std::setw(16) << "First name:" << first_name << "\n";
	std::cout << std::setw(16) << "Last name:" << last_name << "\n";
	std::cout << std::setw(16) << "Nickname:" << nickname << "\n";
	std::cout << std::setw(16) << "Phone number:" << phone_number << "\n";
	std::cout << std::setw(16) << "Darkest secret:" << darkest_secret << std::endl;
}

// !!!!!!!!!!! I might need sdt::cout << std::left; to align correctly
// left indicates which side of the padded area the text will align with, default seems to be right
// its a stream flag that counts for all the following <<
// while setw() is reset after each output