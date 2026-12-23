#ifndef PHONEBOOK_H
# define PHONEBOOK_H
#include <iostream>

class PhoneBook {
	public:
	PhoneBook()
	~PhoneBook()
	void add_contact();
	void search_phonebook();

	private:
	Contact contact[8];
}
