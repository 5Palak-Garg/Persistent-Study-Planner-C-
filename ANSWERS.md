# ANSWERS

## 1. How to run

### Requirements
- C++ compiler (g++)
- Terminal / Command Prompt

### Steps to run on a fresh machine

Compile the program:

```bash
g++ main.cpp -o app


##2. Stack choice

I chose C++ for this project because it is the programming language I am most comfortable with, and it provides simple file handling and data structure support through the Standard Template Library (STL).

For this task, a command-line application was sufficient because the main requirement was persistent storage and CRUD functionality rather than user interface design.

A worse choice would have been using a full web development stack such as React and Node.js, because it would introduce additional complexity like frontend setup, server configuration, and database integration for a problem that can be solved efficiently with a simple C++ program.


3. One real edge case
Edge case handled:

Attempting to update, delete, or mark a task using an invalid task ID.

File and line reference:

main.cpp

Relevant checks are implemented in:

updateTask() function
deleteTask() function
markCompleted() function

These functions verify whether the entered task ID exists before performing any operation.

Without this validation, the program could modify the wrong task or fail unexpectedly.
By handling this edge case, the application safely informs the user when an invalid ID is entered.

4. AI usage

I used AI assistance during the development of this project in the following ways:

Tool used:
ChatGPT
What I used it for:
Brainstorming project ideas suitable for the assessment
Generating an initial structure for the CRUD-based C++ application
Improving the README documentation
Reviewing possible edge cases to handle
What I changed from AI output:

The initial AI-generated solution was modified to make the code simpler and more readable.
I adjusted function organization, variable naming, and formatting to better match my coding style and understanding. I also ensured that file persistence using tasks.txt was correctly implemented so that data remains available across application restarts.

5. Honest gap

One limitation of the current implementation is that task data is stored in a plain text file, which may not scale well for larger amounts of data.

If I had another day, I would improve the project by:

Migrating storage to SQLite for more structured data management
Adding task search and filtering features
Improving input validation for better user experience
Adding due dates or task priorities

**Small tip:** In question 3, if possible **add actual line numbers after finalizing `main.cpp`** (looks more professional).
Tasks.txt
Create items
View items
Update items
Delete items
Close app and reopen → data should still be there (persistent storage)

Yes—that’s exactly what your app must demonstrate. You also need a tasks.txt file because that’s what stores the data between runs.

Create a file named tasks.txt in the same folder as main.cpp.

At first, it can be empty:

When you run your app and add tasks, it will automatically fill with data like this:

1
Complete DSA practice
0
2
Finish assessment submission
1
3
Update LinkedIn profile
0
What this means:
1 → Task ID
Complete DSA practice → Task name
0 → Pending (1 means completed)
To test persistence (important)

Run your app:

g++ main.cpp -o app
./app

Then:

 Create items
 View items
 Update items
 Delete items
Mark complete (extra feature)
Exit app

Now run again:

./app

If your old tasks are still there → persistent storage works 

That’s one of the main things they’ll check.



4. AI usage

I used AI assistance during the development of this project in the following ways:

Tool used:
ChatGPT
What I used it for:
Brainstorming project ideas suitable for the assessment
Generating an initial structure for the CRUD-based C++ application
Improving the README documentation
Reviewing possible edge cases to handle
What I changed from AI output:

The initial AI-generated solution was modified to make the code simpler and more readable.
I adjusted function organization, variable naming, and formatting to better match my coding style and understanding. I also ensured that file persistence using tasks.txt was correctly implemented so that data remains available across application restarts.

5. Honest gap

One limitation of the current implementation is that task data is stored in a plain text file, which may not scale well for larger amounts of data.

If I had another day, I would improve the project by:

Migrating storage to SQLite for more structured data management
Adding task search and filtering features
Improving input validation for better user experience
Adding due dates or task priorities

**Small tip:** In question 3, if possible **add actual line numbers after finalizing `main.cpp`** (looks more professional).
Tasks.txt
Create items
View items
Update items
Delete items
Close app and reopen → data should still be there (persistent storage)

Yes—that’s exactly what your app must demonstrate. You also need a tasks.txt file because that’s what stores the data between runs.

Create a file named tasks.txt in the same folder as main.cpp.

At first, it can be empty:

When you run your app and add tasks, it will automatically fill with data like this:

1
Complete DSA practice
0
2
Finish assessment submission
1
3
Update LinkedIn profile
0
What this means:
1 → Task ID
Complete DSA practice → Task name
0 → Pending (1 means completed)
To test persistence (important)

Run your app:

g++ main.cpp -o app
./app

Then:

✅ Create items
✅ View items
✅ Update items
✅ Delete items
✅ Mark complete (extra feature)
✅ Exit app

Now run again:

./app

If your old tasks are still there → persistent storage works ✔️

That’s one of the main things they’ll check.



5. Honest gap

One limitation of the current implementation is that task data is stored in a plain text file, which may not scale well for larger amounts of data.

If I had another day, I would improve the project by:

Migrating storage to SQLite for more structured data management
Adding task search and filtering features
Improving input validation for better user experience
Adding due dates or task priorities