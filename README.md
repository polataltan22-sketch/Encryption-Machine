A simple C program that encrypts & deciphers text using alphabetic substitution cipher.
The user have to enter 26 long letter key to map english alphabet (a to z) to a new alphabet while keeping original letter casing, spaces, numbers, and punctuation.

Key Mapping ([1] Enter key):
- The user enters a 26 character long string where index 0 corresponds to 'A', index 1 to 'B', and so on through 'Z'. It checks for the length, checks that all characters are letters (isalpha), and checks for repeated characters before saving the key.

Encryption ([2] Encrypt message):
- Each alphabetic character in the input string is converted to a 0 to 25 zero based alphabet index (char - 'A' or char - 'a') and replaced by the character at that index in the key.

Decryption ([3] Decrypt message):
- For each letter in the cipher text, program searches the 26 character key to find its matching index and converts that index back to its original ASCII letter ('A' + index or 'a' + index).

Program uses define, headers, functions, typedef structs, char arrays/strings, do...while and for loops, if/else and switch statements, ASCII character arithmetic, goto labels, and standard library functions (printf, scanf, gets, strlen, isalpha, isupper, tolower, toupper).I might include pointers later.

Example:

Enter your choice: 1
Please enter the key: QWERTYUIOPASDFGHJKLZXCVBNM

Enter your choice: 2
Enter a plain text (max 100 characters): Hello, World!
The cipher text is: Itssg, Vgksr!

Enter your choice: 3
Enter a cipher text (max 100 characters): Itssg, Vgksr!
The plain text is: Hello, World!
