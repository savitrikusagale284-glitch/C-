PSPL CHITS — C LANGUAGE SOLUTIONS
=================================

This ZIP contains 26 separate, commented C programs based on the uploaded
"PSPL Chits.pdf". Compile and run each file separately.

Compile (GCC):
    gcc filename.c -o program
    ./program

For 06_area_perimeter_shapes.c and 07_surface_area_volume_solids.c, link
the math library on systems that require it:
    gcc filename.c -o program -lm

Notes / assumptions:
1. The PDF lettering skips D in the first group; no question D was visible,
   so no program has been invented for it.
2. The solid-shapes question does not specify the type of prism or pyramid.
   This solution uses a right triangular prism and a regular square pyramid.
3. Factorial accepts 0 to 20 to avoid integer overflow in unsigned long long.
4. Fibonacci accepts 1 to 93 terms to avoid integer overflow.
5. String input is read as a line, so spaces are supported.
6. File-count program counts every byte read as a character and separately
   counts spaces, tab characters and newline characters.

PROGRAM INDEX
01 Arithmetic operations
02 Fahrenheit to Celsius
03 Kilometres to metres and centimetres
04 Aggregate marks and percentage (5 subjects)
05 Cost price per item (15 items)
06 Area and perimeter of triangle, rectangle, square and circle
07 Total surface area and volume of solids
08 Even or odd
09 Positive, negative or zero
10 Largest of three numbers
11 Profit or loss
12 Youngest and oldest of three persons
13 Triangle validity using angles
14 Factorial
15 Armstrong numbers from 1 to 500
16 Prime numbers in a given range
17 Fibonacci series
18 Number palindrome
19 GCD and LCM
20 1D array: search, largest, smallest, sum and average
21 String operations using library functions
22 Character frequency and substring replacement without string functions
23 Find and replace a word in a sentence
24 User-defined strlen, strcpy, strcmp and strcat
25 Bubble sort
26 File character, space, tab and newline count
