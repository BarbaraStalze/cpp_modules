void add_contact() {
	sdt::string f = "";
	sdt::string l = "";
	sdt::string n = "";
	sdt::string p = "";
	sdt::string d = "";
	static int i;

	// Getting attributes
	// cin implicitly doesn't accept just nl or lines that have only spaces
	std::cout << "First name:";
	std::cin >> f;
	std::cout << "\n" << "Last name:";
	std::cin >> l;
	std::cout << "\n" << "Nickname:";
	std::cin >> n;
	std::cout << "\n" << "Phone number:";
	std::cin >> p;
	std::cout << "\n" << "Darkest secret:";
	std::cin >> d;
	std::cout << std::endl;

	// Input at correct index, the 9th contact replaces the oldest
	if (i == 8)
		i = 0;
	contact[i].set_attributes(f, l, n, p, d);
	i++;
}

std::string truncs(std:string s) {
	if (s.length <= 10)
		return s;
	else
		return s.substr(0, 8) + ".";
}

void search_phonebook() {
	// Preview of entire phonebook
	if (contact[0])
		std::cout << std::setw(10) << "index" << "|";
		std::cout << std::setw(10) << "first name" << "|";
		std::cout << std::setw(10) << "last name" << "|";
		std::cout << std::setw(10) << "nickname";
	else
		return ;
	for (int i = 0; contact[i]; i++)
	{
		std::cout << std::setw(10) << i << "|";
		std::cout << std::setw(10) << truncs(contact[i].get_first_name()) << "|";
		std::cout << std::setw(10) << truncs(contact[i].get_last_name()) << "|";
		std::cout << std::setw(10) << truncs(contact[i].get_nickname());
		std::cout << endl;
	}

	// Display specific entry
	int wanted_i;
	std::cout << "Which entry? Input index:";

	//////// How do i make sure input is valid?????
	std::cin >> wannted_i;
}