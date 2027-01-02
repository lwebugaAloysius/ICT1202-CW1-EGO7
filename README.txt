SACCO DIVIDEND CALCULATOR
ICT 1202 PROGRAMMING FUNDAMENTALS COURSEWORK ONE

REPOSITORY AND FINAL VERSION
GitHub repository: https://github.com/lwebugaAloysius/ICT1202-CW1-EGO7.git
Final tag: cw1-final
Full commit ID: d5469978518ccbecfbde1d3c486e555297c80012

GROUP AND CASE DETAILS
Group number: EVENING GROUP 7
Case: Case 23
Version: E
Client: The loans officer of a savings and credit cooperative (SACCO)

GROUP MEMBERS AND ROLES
1. LWEBUGA ALOYZIOUS   | VU-BSF-2607-0003-EVE | GROUP LEADER AND REPO MANAGER
2. NAMATOVU VANESSA    | VU-BCS-2607-0932-EVE | CODER
3. BABIRYE SHALOM      | VU-BSF-2607-1109-EVE | CODER
4. NAKAGGWA EDRONE       | VU-BCS-2607-2916-EVE | FLOWCHART DESIGNER
5. MUGAIGA EARNEST     | VU-BIT-2607-0728-EVE | DOCUMENTOR
6. MUBIRU YAKOUB       | VU-BSF-2607-4883-EVE | CODER
7. KANKIRIHO LAUBEN    | VU-BCS-2607-0937-EVE | TESTER
8. NAMUBIRU DANIELLAH  | VU-BCS-2607-0982-EVE | PROBLEM ANALYST

PROGRAM DESCRIPTION
The SACCO Dividend Calculator calculates a member's year-end dividend
based on their shareholding. It also awards a fixed bonus to members who
do not have arrears.

CORE FEATURES
- Accepts the member's shareholding in Uganda shillings.
- Checks that shareholding is a whole number between UGX 100,000 and
  UGX 100,000,000 inclusive.
- Accepts arrears status using 1 for yes and 0 for no.
- Checks that the arrears status is either 1 or 0.
- Applies the correct dividend rate:
    UGX 100,000 to UGX 999,999: 5%
    UGX 1,000,000 to UGX 4,999,999: 8%
    UGX 5,000,000 to UGX 100,000,000: 12%
- Awards a UGX 20,000 bonus to a member with no arrears.
- Calculates the total payment by adding the dividend and bonus.
- Rejects invalid input and does not print a payment slip for an
  invalid transaction.


EXTENSIONS
1. Shareholding band identification:
   The payment slip displays the shareholding band used to calculate
   the member's dividend.

2. Bonus eligibility explanation:
   The payment slip displays the member's arrears status and whether
   the member qualified for the UGX 20,000 bonus.


HOW TO COMPILE
The program can be compiled using GCC.

Example command:
gcc src/cw1_eg07.c -o cw1_eg07

HOW TO RUN
On Windows:
cw1_eg07.exe

On Linux or macOS:
./cw1_eg07

If using Code::Blocks or Dev-C++, open the C source file, build it,
and run the program.

PROJECT FILES
src/
    cw1_eg07.c

design/
    pseudocode.txt
    flowchart.pdf

tests/
    screenshots of the program running on different values

contributions/
    collection of txt files detailing what each group member contributed

DESIGN_DECISIONS.txt
    Records the main programming decisions and the reasons for them.

README.txt
    Describes the program, extensions, group details and instructions
    for compiling and running it.



