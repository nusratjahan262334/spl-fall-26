# Week06-Error Log
Topic:
1.String

| Problem | Error Type | What Went Wrong? | How I Fixed It? |
|---|---|---|---|
| Problem 1.Vowel & Consonant count | Logical |Checked only lower case vowels |Added Uppercase vowels |
| Problem 2.Compare Two Words | Logical |Used (==) to compare strings |Used strcmp(a,b)==0 |
| Problem 3.Case insensitive compare | Logical |Compared directly without lowering case |Converted letters using tolower() |
| Problem 4.Change case | Logical |Changed ASCII without alphabet check |Checked ('A'-'Z' & 'a'-'z')first |
| Problem 5.Sort words in dictionary | Compilation |Swapped strings using (=) operator |Used strcpy() to swap strings |
| Problem 6.Anagram check | Logical |Forget to check equal string length |Checked (strlen(a)== strlen(b))first |
| Problem 7.Hidden word | Runtime |Loop ran past('\0') boundary |Limited loop to (i<= len1-len2) |

## My Most Important Mistake

Forgetting string boundaries ('\0') and case difference which caused wrong outputs.

## How I Will Avoid It Next Time 

I will check string length,ASCII ranges and '\0' limits before running my code.
