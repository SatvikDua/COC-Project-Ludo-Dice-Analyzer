# Ludo Dice Probability Simulator

This C project simulates rolling two six-sided dice one million times (1,000,000 rolls) and calculates how often each possible sum (2–12) appears. It then displays the probability distribution of each total.

# Concepts Used
- Loops (for)
- Arrays
- Conditional statements (if)
- Random number generation (rand(), srand(time(0)))
- Probability and counting logic in C

# How to Compile
```bash
gcc Dice.c -o Dice
```

# How to Run
```bash
./Dice
```
When prompted, enter the number of dice rolls (for example: 1000000).

# Sample Output
Sum      Count        Probability (%)

  2       2778            2.78%
  3       5542            5.54%
  4       8323            8.32%
  5      11094           11.09%
  6      13865           13.86%
  7      16657           16.66%
  8      13912           13.91%
  9      11044           11.04%
 10       8258            8.26%
 11       5553            5.55%
 12       2234            2.23%

# Insight
The total sum 7 appears most frequently because there are six possible dice combinations that add up to 7 out of 36 total outcomes.
This project demonstrates the use of loops, arrays, conditional statements, and probability concepts in C programming.

Author: Satvik Dua  
Repository: https://github.com/SatvikDua/COC-Project-Ludo-Dice-Analyzer
