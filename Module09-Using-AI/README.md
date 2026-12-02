## Module 9 - Using AI to Expand Your Application

## AI Feature: Smart Book Entry Check

When a user adds a book, the AI checks the details they entered and suggests corrections. It's meant for cases where someone doesn't remember every detail exactly, like a misspelled title, a missing author, or the wrong genre. The idea came from how VS Code suggests fixes and catches small errors while you type. The same method could help users entering books, since they may not remember every detail exactly.

## What the Feature Does
- Checks the title, author, genre, and page count for likely mistakes
- Fills in details that are missing when it can (for example, the author, if the title matches a known book)
- Suggests a correction, but the user decides whether to accept it

## Data It Needs
- Title, author, genre, and page count entered by the user
- Also maybe the books already in the library, so it'll catch duplicates

## What the User Sees
```
Title: The Metamorphisis
Author: Franz Kafka
Genre: (blank)

Did you mean "The Metamorphosis" by Frank Kafka?
Suggested genre: Fiction
Accept these suggestions? (y/n)
```

## Where AI Fits in the Application
```
C++ Application
     |
     +--> User enters a book (Add Book menu option)
     |
     +--> Prepare data (title, author, genre, pages)
     |
     +--> AI service checks the details
     |
     +--> Receive suggested corrections
     |
     +--> Validate result (is the title, genre, and page count correct?)
     |
     +--> Show suggestions to the user to accept or reject
     |
     +--> Save the book with addBook()
```

The AI step goes between the user's input and `addBook()`. Its result goes through the same validation as the rest of the program, and nothing is saved until the user accepts it.
