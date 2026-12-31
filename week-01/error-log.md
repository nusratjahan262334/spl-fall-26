
# Week 07 – Error Log
Topic:1. String 
      2. Character Array & String Function
      
| Problem | Error Type | What Went Wrong? | How I Fixed It |
|---|---|---|---|
| Problem1.Basic string Input and Output | Syntax |Used (&) symbol in scanf("%s",&str) |Removed (&) and wrote scanf("%s",str) |
| Problem2.Reverse a String | Logical |Missing '\0'at the end of String |Added str[i]='\0'; after the loop |
| Problem3.Store & Print a Word | Runtime |Forgot to keep 1 extra space for'\0' in array size  |Increased array size by 1( char str[6]="Hello";) |
| Problem4.Count Word in a Sentence | Logical |Used scanf("%s",str) for multiword sentence |Used fgets(str,sizeof(str),stdin) |
| Problem5.Check Palindrome/Compare two strings | Logical |Used (==) operator to compare two strings(str1== str2) |Used strcmp(str1,str2)==0 |
| Problem6.Find Length of a String | Logical |Counted extra newline(\n) in strlen() after fgets() |Removed (\n) using str[strcspn(str,"\n")]='\0' |
| Problem7.Take Multiple Test Cases(n Strings) | Logical |String input skipped after scanf("%d",&n) |Added getchar() |
| Problem8.Read a Long Sentence | Runtime |Buffer overflow due to small array size with gets() |Declared a larger array size(char str[100]); |

## My Most Important Mistake

forgetting to add '\0' at the end of a String after a loop which printed extra random characters.

## How I Will Avoid It Next Time

I will always keep 1 extra space in the array and str[i]='\0'; after every String loop.

