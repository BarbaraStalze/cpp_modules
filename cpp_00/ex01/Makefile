NAME = phonebook
CXX = c++
HEADERS = PhoneBook.hpp, Contact.hpp
# pedantic checks if code follows ISO C++ standard, error makes it into errors
CXXFLAGS = -Wall -Werror -Wextra -std=c++98 -pedantic-errors
CPPFILES = PhoneBook.cpp, Contact.cpp, main.cpp
OFILES = $(CPPFILES:.cpp=.o)
DFILES = $(CPPFILES:.cpp=.d)
REMOVE = rm -f

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -MMD -MP -c $< -o $@

all: $(NAME)

$(NAME): $(OFILES)
	$(CXX) $(CXXFLAGS) $(OFILES) -o $(NAME)

fclean: clean
	$(REMOVE) $(NAME)

clean:
	$(REMOVE) $(OFILES)
	$(REMOVE) $(DFILES)

re:
	$(MAKE) fclean
	$(MAKE) all

.PHONY: all clean fclean re