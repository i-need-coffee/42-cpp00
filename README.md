_This project has been created as part of the 42 curriculum by sjolliet_

# CPP 00 - 42 Common Core

## Description

CPP Module 00 is the first of the C++ modules of the 42 Common Core. It is the transition from C to C++ and an introduction to Object-Oriented Programming, written in the **C++98** standard.

The module covers namespaces, classes, member functions, stdio streams, initialization lists, `static`, `const`, and other basics. It is made of three exercises:

| Exercise | Name | What it is about |
|----------|------|------------------|
| `ex00` | Megaphone | A small program that prints its arguments in uppercase. First contact with `std::cout` and `std::string`. |
| `ex01` | My Awesome PhoneBook | An interactive phonebook built with two classes, `PhoneBook` and `Contact`. Stores up to 8 contacts without dynamic allocation; a 9th contact replaces the oldest one. |
| `ex02` | The Job Of Your Dreams | Recreating a lost `Account.cpp` from its header `Account.hpp`, a test file and a log file. Focuses on static members and member functions. Optional exercise. |

### ex00 - Megaphone

```
$> ./megaphone "shhhhh... I think the students are asleep..."
SHHHHH... I THINK THE STUDENTS ARE ASLEEP...
$> ./megaphone Damnit " ! " "Sorry students, I thought this thing was off."
DAMNIT ! SORRY STUDENTS, I THOUGHT THIS THING WAS OFF.
$> ./megaphone
* LOUD AND UNBEARABLE FEEDBACK NOISE *
```

### ex01 - My Awesome PhoneBook

The program starts with an empty phonebook and accepts three commands. Any other input is ignored.

- `ADD`: prompts for the fields of a new contact one at a time (first name, last name, nickname, phone number, darkest secret). A saved contact cannot have empty fields.
- `SEARCH`: displays the saved contacts in a table of 4 columns (index, first name, last name, nickname). Each column is 10 characters wide, right-aligned and separated by a pipe (`|`). Text longer than the column is truncated and its last displayed character is replaced by a dot (`.`). The program then asks for an index and displays that contact, one field per line.
- `EXIT`: quits the program. The contacts are lost forever.

### ex02 - The Job Of Your Dreams

`Account.hpp` and `tests.cpp` are provided. The goal is to write `Account.cpp` so that the output of the program matches the provided log file, except for the timestamps. The order of the destructor calls may differ depending on the compiler and operating system.

## Instructions

### Requirements

- A C++ compiler available as `c++`
- `make`

### Compilation

Each exercise has its own directory and its own Makefile. The code is compiled with `-Wall -Wextra -Werror -std=c++98`.

```
cd ex00    # or ex01, ex02
make
```

Available Makefile rules:

| Rule | Effect |
|------|--------|
| `make` / `make all` | Builds the executable |
| `make clean` | Removes the object files |
| `make fclean` | Removes the object files and the executable |
| `make re` | Rebuilds everything from scratch |

### Execution

```
# ex00
./megaphone "some text" "more text"

# ex01
./phonebook

# ex02
./account
```

To compare the output of ex02 with the provided log file while ignoring the timestamps:

```
./account | cut -d ' ' -f 2- > mine.log
cut -d ' ' -f 2- <provided_log_file> > expected.log
diff mine.log expected.log
```

### Rules followed in this module

- No `using namespace` and no `friend` keyword
- No `printf()`, `malloc()`/`calloc()`/`realloc()` or `free()`
- No STL containers or algorithms (allowed only in Modules 08 and 09)
- No function implementation in header files
- Every header has include guards and can be included on its own

## Resources
- https://cplusplus.com/doc/oldtutorial/program_structure/
- https://www.programiz.com/cpp-programming/std-namespace
- https://www.digitalocean.com/community/tutorials/string-uppercase-lowercase-c-plus-plus
- https://www.w3schools.com/cpp/cpp_encapsulation.asp
- https://stackoverflow.com/questions/760777/c-getters-setters-coding-style
