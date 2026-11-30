📞 Phonebook Manager in C

A simple and user-friendly Phonebook Management System developed using the C programming language. This project allows users to add, view, search, sort, and delete contacts. It uses file handling to store contact information permanently, so contacts remain available even after the program is closed.

📌 Project Overview

The Phonebook Manager is a console-based application designed to manage contact information efficiently.

It uses:

- Structures to store contact details.
- Arrays to manage multiple contacts.
- File handling to save and load contacts.
- String functions to search and sort contacts.

This project is suitable for beginners learning C programming, structures, arrays, and file handling.

✨ Features

- Add Contact: Add a new contact with a name and phone number.
- View Contacts: Display all saved contacts.
- Search Contact: Find a contact using their name.
- Sort Contacts: Arrange contacts alphabetically by name.
- Delete Contact: Remove an existing contact.
- File Storage: Automatically save contacts in a file named "contacts.txt".
- Persistent Data: Load previously saved contacts when the program starts.

🛠️ Technologies Used

Technology| Purpose
C Programming| Main programming language
Structures| Store contact details
Arrays| Manage multiple contacts
File Handling| Save and load contact information
String Functions| Search and sort contact names

📂 Project Structure

Phonebook-Manager/
│
├── phonebook.c
├── contacts.txt
└── README.md

- "phonebook.c" – Contains the source code of the project.
- "contacts.txt" – Stores contact information. This file is created automatically when contacts are saved.
- "README.md" – Documentation of the project.

⚙️ How to Run

1. Clone the Repository

git clone https://github.com/YOUR-USERNAME/Phonebook-Manager.git

2. Navigate to the Project Folder

cd Phonebook-Manager

3. Compile the Program

Using GCC:

gcc phonebook.c -o phonebook

4. Run the Program

Windows:

phonebook.exe

Linux / macOS:

./phonebook

🖥️ Sample Output

================================
       PHONEBOOK MANAGER
================================
1. Add Contact
2. View Contacts
3. Search Contact
4. Sort Contacts
5. Delete Contact
6. Exit

Enter your choice: 1

Enter name: Rahul
Enter phone number: 9876543210

Contact added successfully!

Sample Contact Storage

Contacts are stored in "contacts.txt" in the following format:

Rahul|9876543210
Akhil|9123456780
Priya|9988776655

Each line contains a contact's name and phone number, separated by a "|" symbol.

📚 Concepts Learned

Through this project, the following C programming concepts can be practiced:

1. Structures and arrays of structures.
2. Functions and function declarations.
3. String manipulation using "strcmp()", "strcpy()", and "strchr()".
4. File handling using "fopen()", "fclose()", "fprintf()", and "fgets()".
5. Searching and sorting algorithms.
6. Menu-driven programming using "switch" statements and loops.

🚀 Future Improvements

- Search contacts using partial names.
- Prevent duplicate contacts.
- Edit existing contact details.
- Sort contacts without case sensitivity.
- Add input validation.
- Improve the interface using a graphical user interface (GUI).

👨‍💻 Author

Tanishq Busha

GitHub: "YOUR-USERNAME" (https://github.com/YOUR-USERNAME)

📄 License

This project is open-source and available for educational purposes. You may modify and improve it for learning and personal use.