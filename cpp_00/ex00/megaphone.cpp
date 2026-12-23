#include <iostream> // cout
#include <algorithm> //transform
#include <string>
#include <cctype> //toupper

// casting the return from toupper from int to char
// if I would use std::toupper directly in transform there is an overload:
// compiler wouldn't know which toupper is referenced
// (there are multiple with different amounts of parameters)
char to_upper(char c)
{
    return std::toupper(c);
}

int main(int argc, char *argv[])
{
	if (argc == 1) {
		// std::endl flushes the output buffer, \n doesn't
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
		return (0);
	}
	for (int i = 1; i < argc; i++) {
		std::string str = argv[i];
		// transform(beginning of input, end of input, 
		// beginning of output, unary operation applied to each element of string)
		std::transform(str.begin(), str.end(), str.begin(), to_upper);
		std::cout << str;
	}
	std::cout << std::endl;
	return (0);
}
