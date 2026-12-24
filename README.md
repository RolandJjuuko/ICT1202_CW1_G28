Repository: https://github.com/RolandJjuuko/ICT1202-CW1-G28
Final tag:  cw1-final
Commit ID:  [full 40-character ID from: git rev-parse cw1-final]

ICT 1202 Programming Fundamentals - Coursework One: Decision Problems
Victoria University, Kampala

Group number:      G28
Case and version:  SACCO Loans, Task E: Year-end dividend (1)

-----------------------------------------------------------------------------
MEMBERS
-----------------------------------------------------------------------------
Name                  Reg. number                    Role
Jjuuko Roland Peter   VU-BCD-2607-3668-DAY      Group leader
Namuddu Betty         VU-BBC-2607-1585-DAY      Problem analyst
Ssembalirwa Salim     VU-DIT-2607-5368-DAY      Problem analyst
Isabirye Marvin       VU-BSE-2607-4020-DAY      Pseudocode writer
Mbabazi Natasha       VU-BSF-2607-1442-DAY      Pseudocode writer
Collins Paul          VU-BCD-2607-1184-DAY      Flowchart designer
Lutaaya Derrick       VU-BSF-2607-2425-DAY      Coder 1 (main, banner, input)
Otuma John            VU-BBC-2607-0439-DAY      Coder 2 (band rules)
Oned Emmanuel         VU-BCS-2607-3449-DAY      Coder 3 (arrears rule)
Sserubbo Travour      VU-BSF-2607-1968-DAY      Coder 4 (slip, extensions)
Mwijuka Joshua        VU-BCD-2607-4526-DAY      Tester
Kyakonye Daniel       VU-BBC-2607-5462-DAY      Documenter

-----------------------------------------------------------------------------
WHAT THE PROGRAM DOES
-----------------------------------------------------------------------------
It asks for a member's shareholding (UGX) and whether the member has
arrears (Y or N). The dividend rate comes from the shareholding band:
    below 200000          3%
    200000 to 499999      5%
    500000 and above      8%
A member with no arrears gets 1% extra. Dividend = shareholding x rate / 100.
The program prints a dividend slip. If an input is impossible (a negative or
non-numeric shareholding, or an arrears answer that is not Y or N) it prints
a message naming the wrong input and stops without calculating.

-----------------------------------------------------------------------------
OUR OWN EXTENSIONS
-----------------------------------------------------------------------------
1. Rate breakdown line: the slip shows how the rate was made up
   (for example "5% band + 1% no-arrears bonus").
2. Next-band tip: the slip tells the member how much more shareholding is
   needed to reach the next band.

-----------------------------------------------------------------------------
HOW TO COMPILE AND RUN
-----------------------------------------------------------------------------
Compile (GCC):   gcc -Wall -Wextra -o cw1 src/cw1_g28.c
Run (Linux/Mac): ./cw1
Run (Windows):   cw1.exe
In Code::Blocks or Dev-C++: open src/cw1_g28.c and choose Build and Run.

Example run:
    Shareholding in UGX: 300000
    Does the member have arrears? (Y/N): N
    ------------ DIVIDEND SLIP ------------
    Shareholding              300000.00 UGX
    Dividend rate                     6 %
      (5% band + 1% no-arrears bonus)
    -------------------------------------
    DIVIDEND                   18000.00 UGX
    -------------------------------------
    Tip: add UGX 200000.00 in shares to reach the 8% band.

-----------------------------------------------------------------------------
WHAT IS IN THE ZIP
-----------------------------------------------------------------------------
src/                  cw1_g28.c (the program)
design/               ipo_table.pdf, rules_list.txt, pseudocode.txt,
                      flowchart.pdf
tests/                row0.png, row1.png ... one screenshot per test row,
                      and rowN_Name.png for each member's personal row
contributions/        one CONTRIBUTION_<name>.txt for every member
DESIGN_DECISIONS.txt  our design decisions
README.txt            this file
