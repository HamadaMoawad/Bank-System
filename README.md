# 🏦 Bank Management System

A console-based bank management system written in **C++** to practice **Object-Oriented Programming**. Data is stored in plain text files.

## ✨ Features

| Module | What you can do |
|---|---|
| 👥 **Clients** | List, add, delete, update and find clients |
| 💰 **Transactions** | Deposit, withdraw, transfer, view total balances and the transfer log |
| 🔐 **Users** | List, add, delete, update and find system users |
| 🛡️ **Permissions** | Control which screens each user can access |
| 🕒 **Login Register** | Keep a history of user logins |
| 💱 **Currency Exchange** | List and find currencies, update rates and convert amounts |

The login screen locks after 3 failed attempts.

## 🧱 OOP Concepts Used

- **Encapsulation:** data and behavior are kept together in classes such as `clsBankClient` and `clsBankUser`.
- **Inheritance:** `clsBankClient` and `clsBankUser` build on `clsPerson`, and screen classes build on `clsScreen`.
- **Abstraction:** screens use simple methods while file handling stays inside the classes.
- **Reusable utilities:** `clsDate`, `clsString`, `clsUtility` and `clsInputValidate`.

## 📁 Project Structure

```
├── main.cpp            # Entry point
├── Global.h            # Currently logged-in user
├── cls*Screen.h        # User interface screens
├── clsBankClient.h     # Client logic
├── clsBankUser.h       # User logic and permissions
├── clsCurrency.h       # Currency logic
└── *.txt               # Data files
```

## 🚀 Getting Started

**Requirements:** Windows and a C++ compiler (for example, g++ from MSYS2).

```bash
git clone https://github.com/HamadaMoawad/Bank-System.git
cd Bank-System
g++ main.cpp -o bank
./bank
```

Run the program from the project folder so it can find the data files.

## 🔑 Demo Login

| Username | Password |
|---|---|
| `User2` | `2222` |

This is a demo account with full access.

## 📝 Note

This is a learning project. All data is for demonstration, and the simple password encryption is not suitable for real use.

## 👤 Author

**Hamada Moawad** · [@HamadaMoawad](https://github.com/HamadaMoawad)
