# C++ notes

## General Info

https://cplusplus.com
https://cppreference.com

##### namespace
Namespace already exist at compiletime. It is a container for names basically like a directory.
So it's to avoid name conflicts in larger projects. You can have two functions with the same name if they are in different namespaces. Or if you want to have a function with the same name as a library function.
Certain information can be grouped. Like if they work functionally together. It has a similar function like a folder as mentioned before.

Syntax:
defining it:
namespace NAME {
    content;
}
calling it:
NAME::content

https://www.w2schools.com/cpp/cpp_namespaces.asp

##### friend
Friend functions and friend classes in C++ allow specific functions or classes to access the private and protected members of another class.
Syntax: friend before the class that is private. A friend class can access private and protected members of other classes in which it is declared as a friend.
https://www.geeksforgeeks.org/cpp/friend-class-function-cpp/

Manual: https://cppreference.com/
Shorthand conditions: https://www.w3schools.com/cpp/cpp_conditions_shorthand.asp


## Module 00

cout ("see-out") is an object. Together with the intertion operator "<<" it writes to stdout

std::cout - std keyword followed by the scope resolution operator(::), which can be used to access identifiers like variable names or function names 

std::endl and "\n" for new line. Difference is that std::endl flushes the output buffer and \n doesn't. Flushing on every line can be slow. std::endl is a sys call. So it's best to use that when I actually want to output immediately. So if you use \n it will only write to the terminal when the buffer is full, when the program ends normally or flush() or std:endl is called.

const before the type makes a variable unchangable - read-only

std::transform
https://cppreference.com/cpp/algorithm/transform
https://stackoverflow.com/questions/735204/convert-a-string-in-c-to-upper-case
td::transform(str.begin(), str.end(), str.begin(), std::toupper);
Defined in header <algorithm>

.begin is a member function that returns an iterator pointing to the first element of a container (in this case the first char of a std::string)
The dot is the member access operator. It means call function on the object str. It only works on member functions. So it's defined in the container class - in this case in the std::string class
Defined in header <array> and many more


## Module 01

Attribues should as a default be private, only when really necessary make it public, as a good practice.

.hpp is a header for .cpp - classes are put in there

Constructor and destructor only need to be defined in the .cpp file if they have a body - if they are more than one line

To truncate a string and then add sth the following technique was used:
https://stackoverflow.com/questions/19580877/how-to-truncate-a-string-formating-c


