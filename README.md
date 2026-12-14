# Object-Oriented Programming (OOP) in C++

A structured collection of five foundational C++ programs demonstrating core **Object-Oriented Programming** principles—progressing from basic class modeling and encapsulation to invariant enforcement and single inheritance.

---

## OOP Concepts Matrix

| Problem | File | Class(es) | Primary OOP Concepts | Access Specifiers Used |
| :--- | :--- | :--- | :--- | :--- |
| **01** | [`problem-01/rectangleClass.cpp`](problem-01/rectangleClass.cpp) | `Rectangle` | Class & Object Abstraction, Encapsulation, Behavior Methods | `private`, `public` |
| **02** | [`problem-02/carClass.cpp`](problem-02/carClass.cpp) | `Car` | Data Hiding, Controlled State Mutation via Getters & Setters | `private`, `public` |
| **03** | [`problem-03/studentClass.cpp`](problem-03/studentClass.cpp) | `Student` | Class Modeling, Member Variables, Member Functions | `public` |
| **04** | [`problem-04/bankAccount.cpp`](problem-04/bankAccount.cpp) | `BankAccount` | Encapsulation, Invariant Protection, Input & Domain Validation | `private`, `public` |
| **05** | [`problem-05/inheritance.cpp`](problem-05/inheritance.cpp) | `Person`, `Student` | Single Inheritance (`IS-A`), Code Reuse, Derived Class Access | `protected`, `private`, `public` |

---

## Class Architecture Overview

```mermaid
classDiagram
    class Rectangle {
        -double length
        -double width
        +setDimensions(double l, double w) void
        +calculateArea() double
        +calculatePerimeter() double
    }

    class Car {
        -string company
        -string model
        -int year
        +setCompany(string c) void
        +setModel(string m) void
        +setYear(int y) void
        +getCompany() string
        +getModel() string
        +getYear() int
    }

    class Student_P3["Student (Problem 03)"] {
        +string name
        +int id
        +string department
        +display() void
    }

    class BankAccount {
        -int accountNumber
        -double balance
        +setData(int accNo, double initialBalance) void
        +deposit(double amount) void
        +withdraw(double amount) void
        +displayBalance() void
    }

    class Person {
        #string name
        #int age
        +setPerson(string n, int a) void
    }

    class Student_P5["Student (Problem 05)"] {
        -int studentId
        -string department
        +setStudent(int id, string dept) void
        +display() void
    }

    Person <|-- Student_P5 : public inheritance
```

---

## Problem Breakdown & Design Rationale

### Problem 01 — Rectangle Class (`Encapsulation & Behavior`)
**Source:** [`problem-01/rectangleClass.cpp`](problem-01/rectangleClass.cpp)

- **Design:** Groups geometric state (`length`, `width`) and operations (`calculateArea()`, `calculatePerimeter()`) into a single cohesive `Rectangle` class.
- **Why it matters:** Raw dimensions are declared `private`, ensuring external code sets state through `setDimensions(double l, double w)` and computes derived values through member functions rather than duplicating formulas in `main()`.

<details>
<summary>Sample Run (input: length = 5, width = 3)</summary>

```text
Input the length of the rectangle: 5
Input the width of the rectangle: 3

Area: 15
Perimeter: 16
```

</details>

---

### Problem 02 — Car Class (`Data Hiding & Getter/Setter Pattern`)
**Source:** [`problem-02/carClass.cpp`](problem-02/carClass.cpp)

- **Design:** Protects `company`, `model`, and `year` as `private` attributes and exposes controlled read/write access through explicit getters and setters (`setCompany`, `setModel`, `setYear`, `getCompany`, `getModel`, `getYear`).
- **Why it matters:** Separating internal representation from the public interface allows future validation or internal refactoring without breaking callers, demonstrated by updating an existing `Car` instance from `AUDI A6 (2023)` to `BMW M4 (2022)`.

<details>
<summary>Sample Output</summary>

```text
Company: AUDI
Model: A6
Year: 2023

Updated Company: BMW
Updated Model: M4
Updated Year: 2022
```

</details>

---

### Problem 03 — Student Class (`Class Modeling & Member Functions`)
**Source:** [`problem-03/studentClass.cpp`](problem-03/studentClass.cpp)

- **Design:** Models a `Student` entity with `name`, `id`, and `department` attributes alongside a dedicated `display()` member function for formatted output.
- **Why it matters:** Demonstrates the foundational syntax of instantiating an object (`Student s1`), binding data to an instance, and delegating presentation logic to the class itself. *(Contrasts intentionally with Problems 02, 04, and 05, where stricter `private`/`protected` encapsulation is introduced.)*

<details>
<summary>Sample Output</summary>

```text
Student Information
Name       : Rahim
ID         : 101
Department : CSE
```

</details>

---

### Problem 04 — Bank Account (`Invariant Protection & Validation`)
**Source:** [`problem-04/bankAccount.cpp`](problem-04/bankAccount.cpp)

- **Design:** Models `BankAccount` with `private` `accountNumber` and `balance`, permitting state changes only through domain operations: `setData()`, `deposit()`, `withdraw()`, and `displayBalance()`.
- **Key OOP Safeguards:**
  - **Encapsulation boundary:** Direct external mutation such as `acc.balance = 100000;` fails at compile time because `balance` is `private`.
  - **Deposit validation:** Rejects non-positive amounts (`amount > 0`).
  - **Overdraft prevention:** Rejects invalid or excessive withdrawals (`amount > 0 && amount <= balance`).

<details>
<summary>Sample Output</summary>

```text
Account Number: 1001
Initial Balance: 5000

Deposited: 2000
Withdrawn: 1000

Current Balance: 6000
```

</details>

---

### Problem 05 — Single Inheritance (`Person` → `Student`)
**Source:** [`problem-05/inheritance.cpp`](problem-05/inheritance.cpp)

- **Design:** Defines a base class `Person` (`protected` `name`, `age`; `public` `setPerson()`) and a derived class `Student : public Person` (`private` `studentId`, `department`; `public` `setStudent()`, `display()`).
- **Why each access specifier is chosen:**
  - `protected` in `Person`: Keeps `name` and `age` hidden from unrelated external code while letting `Student::display()` access them directly.
  - `public` inheritance: Preserves the **IS-A** relationship (`Student` is a `Person`), allowing `Student` objects to invoke `setPerson()` directly without duplicating person-related attributes or methods.
  - `private` in `Student`: Restricts `studentId` and `department` to `Student`'s own interface.

<details>
<summary>Sample Output</summary>

```text
Student Information
Name       : Hasan
Age        : 21
Student ID : 105
Department : CSE
```

</details>

---

## Repository Structure

```text
oop_assingment/
├── README.md
├── problem-01/
│   └── rectangleClass.cpp
├── problem-02/
│   └── carClass.cpp
├── problem-03/
│   └── studentClass.cpp
├── problem-04/
│   └── bankAccount.cpp
└── problem-05/
    └── inheritance.cpp
```

---

## Build & Run

Compile and run any solution using `g++` (C++17 or later):

```bash
# Problem 01: Rectangle
g++ -std=c++17 -Wall -Wextra problem-01/rectangleClass.cpp -o rectangle && ./rectangle

# Problem 02: Car
g++ -std=c++17 -Wall -Wextra problem-02/carClass.cpp -o car && ./car

# Problem 03: Student
g++ -std=c++17 -Wall -Wextra problem-03/studentClass.cpp -o student && ./student

# Problem 04: BankAccount
g++ -std=c++17 -Wall -Wextra problem-04/bankAccount.cpp -o bank && ./bank

# Problem 05: Inheritance (Person -> Student)
g++ -std=c++17 -Wall -Wextra problem-05/inheritance.cpp -o inherit && ./inherit
```

---

## Key Takeaways Demonstrated

1. **Encapsulation & Data Hiding:** Sensitive state (`length`, `width`, `company`, `model`, `year`, `balance`) is kept `private` rather than exposed globally.
2. **Domain Invariants:** State mutations go through methods that enforce business rules (`deposit` and `withdraw` guards).
3. **Intentional Access Control:** Clear distinction across `public` (external API), `protected` (shared with subclasses), and `private` (internal class state).
4. **Inheritance & Reuse:** Shared attributes and behavior live in `Person` and are cleanly extended by `Student` without code duplication.
