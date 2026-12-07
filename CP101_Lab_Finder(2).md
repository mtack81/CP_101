# CP101 Lab Finder

**How to use it on exam day:**
1. Work the exam top to bottom, one item at a time: header → includes → prototypes → `main` → functions.
2. **Building something?** Find what the exam says in **Parts 1–9** → open that lab.
3. **Her math or function wording confusing?** → **TRANSLATE HER WORDS**
4. **Program runs but the answer is wrong?** → **SYMPTOMS**
5. **Have a word in your head but can't find it?** → **LOOKING FOR...?**
6. **Want to see where I did it before?** → **MY CODE SPOTS** (file + line numbers, all my own code)
7. **Won't compile?** → **COMPILE TROUBLE**

**Before every submission:** no variables above `main` (globals = 0). One `return 0;`. No `goto`. Every loop has a way out.

---

## 1. Asking for input
| When the exam says something like... | It is in |
|---|---|
| "How many students/numbers (2-10)?" | `lab11_1.cpp` |
| "...try again" if they type something wrong, then it asks again | `lab6b.cpp` |
| "If ___ is 0 or less it should reask until valid and report ___" | `lab6b.cpp` / your `midterm03.cpp` (all 3 loops got full points) |
| "If over 12, just use 12" (no asking again) | `lab6c.cpp` |
| "If less than 0 use the absolute value" | Spot 17 |
| Type a name that has a space, like "Iron Man" or "Falling Waters" | `lab4.1b.cpp`, `kickball.cpp` |
| A name with spaces AFTER a `cin >>` question | `kickball.cpp` (`cin.ignore()`), Spot 27 |
| Type 3 numbers on one line, like `4 7 2` | `lab10b.cpp` |
| Type a single letter (H/V, Y/N, a code) | `kickball.cpp` (`toupper`) |

## 2. Filling an array
| When the exam says something like... | It is in |
|---|---|
| "Enter score for 1:", "Enter score for 2:", "Enter score for 3:" (same question, number goes up) | `lab11_1.cpp` (fill loop, swap `rand` for `cin`) |
| "Generate random numbers" | `lab11_1.cpp` |
| Print a table of rows 1 to 10, like the parking meter | `lab6a.cpp` |
| Scores per inning / per round, saved in a slot | `kickball.cpp` (`homescore[inning - 1]`) |
| Set every slot back to 0 | `kickball.cpp` (reset `for` loop) |

## 3. Functions
| When the exam says something like... | It is in |
|---|---|
| "Write a function that asks for the ___ and makes sure it's valid" | `lab8_1a.cpp` (`getHeight`) |
| "Write a function that calculates the ___ and returns it" / "passed ___ by value and returns the floating point result" | `lab8_1a.cpp` (`getArea`), Spot 18 |
| "Write a function that displays/prints the ___" / "without returning anything" | `lab8_1a.cpp` (`displayData`), Spot 19 |
| "You will have three and ONLY 3 functions" | Spot 18 + 19 + 4 (prototypes) |
| "Write a function that takes the array" | `lab10c.cpp` |
| "Convert ___ to ___ using a function" | `lab8-1b.cpp` (`celtofar`) |
| "Use one function for both the monthly and the yearly ___" | `lab8_1c.cpp` |
| "Two functions with the same name": one takes 1 number, one takes 2 | `lab9_1a.cpp` |
| "If no value is given, use 6.5" (default values) | `lab9_1b.cpp` |
| "Same function name": one for whole numbers, one for decimals | `lab9_1c.cpp` |
| "The function should change/swap the original numbers" / "by reference" | `lab9_1d.cpp` (`&`), Spot 20 |
| "The function changes the originals using pointers" | `lab12b.cpp`, Spot 22 |
| "A function that calls itself" / "recursive" | `lab14.cpp`, Spot 26 |

## 4. Working with the numbers
| When the exam says something like... | It is in |
|---|---|
| "Total" or "average" | `lab7.2a.cpp` |
| "From lowest to highest" / "ascending" / "sort" | `lab11_1.cpp` |
| "Highest" / "lowest" | `lab11_1.cpp` |
| "Find the smallest and which spot it's in" | `lab10a.cpp` |
| "Check if the number is in the list" / "match" / "winning number" | `lab11_2.cpp` |
| Answer needs decimals but you're dividing whole numbers | `lab3d.cpp`, Spot 9 |
| A formula with a fraction like 9/5 | `lab8-1b.cpp` (`9.0/5`) |
| "To the power of" / "squared" | `lab4.1c.cpp` (`pow`) |
| "No partial bags/crates" / "round up" | Spot 15 |
| "Hours and minutes" from decimal hours | Spot 16b |
| Keep a running total that adds up each time | `kickball.cpp` (`hometotal = hometotal + runs`) |

## 5. Decisions
| When the exam says something like... | It is in |
|---|---|
| "If ___ OR ___" / "if ___ AND ___" | `lab5a.cpp` |
| User types a letter (like F, R, G) and each letter gets its own result | `lab5b.cpp` (sprinkler), `kickball.cpp` (codes) |
| "Under 16 is ___, 16 to 34 is ___, over 34 is ___" | `lab5c.cpp` (fuel) |
| "1st, 2nd, 3rd, 4th" | `kickball.cpp` (st/nd/rd/th chain) |
| "1 bag" vs "2 bags" | Spot 16 |
| Switch between two sides/teams/players | `kickball.cpp` (H ↔ V flip) |

## 6. Printing results
| When the exam says something like... | It is in |
|---|---|
| Print the list lowest to highest, or highest to lowest | `lab11_1.cpp` |
| Money like `$12.50`, or columns that line up | `lab4.1c.cpp`, `kickball.cpp` (`setw` + `left`/`right`) |
| Different decimals on different lines (2 then 4) | your `midterm03.cpp` (`setprecision(2)` then `setprecision(4)`) |
| Show `034` instead of `34` | `lab11_2.cpp` |
| Text with quote marks in it, like `"Bruin"` | `lab5b.cpp` |
| An error message pushed in with spaces | `kickball.cpp` / `midterm03.cpp` (spaces INSIDE the quotes) |

## 7. Repeating the whole program
| When the exam says something like... | It is in |
|---|---|
| "Would you like to do another (Y/N)?" | `lab10b.cpp`, `kickball.cpp` |
| "Anything but N plays again" | `kickball.cpp` (`while (again != 'N' ...)`) |
| A grid or rows and columns | `lab10d.cpp` |
| Stop early when they press a letter (cancel/quit) | `kickball.cpp` (`code != 'G'` in every loop) |

## 8. Files
| When the exam says something like... | It is in |
|---|---|
| Save to a file | `lab7a.cpp` / `lab7.2a.cpp` |
| Read from a file | `lab7b.cpp` / `lab7.2b.cpp` |
| printf / scanf | `lab3a.cpp`, `lab3c.cpp`, `lab12a.cpp` |

## 9. Weeks 12–14 (after midterm 3)
| When the exam says something like... | It is in |
|---|---|
| "Pointer", "address", `*` / `&`, "print the address" | `lab12a.cpp`, Spot 21 |
| "Function changes the original using pointers" | `lab12b.cpp`, Spot 22 |
| "Difference between two addresses" / "bump the pointer up by 1" | `lab12a.cpp` (`pxb - pxa`, `++pxa`) |
| "Enumerated type" / `enum` / "show the number for each" | `lab13_1.cpp`, Spot 23 |
| "Pick a size/type (0=___ 1=___)" with an enum | `practicefinaldayof.cpp`, Spot 23 |
| "Read a sentence and print it backwards" / string one character at a time | `lab13_2.cpp`, Spot 24 |
| "Length of the string" / "find" / "substring" | Spot 24b (her LN13 slides) |
| "C-string" / `char` array / password check / count digits, letters, punctuation, spaces | `lab13_3.cpp`, Spot 25 |
| "isdigit / isalpha / ispunct / isspace / toupper / tolower" | `lab13_3.cpp` |
| "Recursion" / "function calls itself" | `lab14.cpp`, Spot 26 |
| "Convert decimal to binary or hex" | `lab14.cpp` + her LN14 slide `displayBin` |

---

# TRANSLATE HER WORDS
What her exam sheet says → where you've already done it.

| She writes... | It means... | Where I did it |
|---|---|---|
| "One titled **calcEnergyKwh()**" | Use that EXACT name, same capitals | — |
| "passed ___ **by value**" | Plain names in the ( ), no `&`, no `*` | `lab8_1a.cpp` line 74 |
| "**returns the floating point result**" | Starts with `float`, ends with `return` | `lab8_1a.cpp` lines 74–77 |
| "**without returning anything**" | Starts with `void` | `lab8_1a.cpp` lines 79–86 |
| "passed **by reference**" / "changes the original" | `&` in the ( ) | `lab9_1d.cpp` line 29 |
| "using **pointers**" | `*` in the ( ), `&` in the call | `lab12b.cpp` lines 14, 23 |
| "**three and ONLY 3** functions" | 3 functions + `main`, no more | `lab8_1a.cpp` has 4: same idea |
| "**single precision floating point**" | `float` | `midterm03.cpp` lines 8–10 |
| (always, even if she doesn't say) | Prototypes above `main` (2 pts) | `lab8_1a.cpp` lines 10–13 |
| `4(Most likely)` | Needs the `*`: 4 times Tm | Her pen on midterm 1 paper |
| `Power x Time` | `x` means `*` | — |
| `9/5`, or any fraction | Put `.0` on one number | `lab8-1b.cpp` line 33, `lab3d.cpp` line 19 |
| "absolute value" | Make a negative positive | Her LN04 slide (Moodle): `fabs()` |
| "no partial ___" | Round UP | Her LN04 slide (Moodle): `ceil()` |

**Rule:** copy her formula letter for letter first, then swap in your variable names.

---

# SYMPTOMS
**Program runs, but the answer is wrong? Find what you're SEEING.**

| If you see this... | It's probably... | Where I fixed it before |
|---|---|---|
| A whole number when it should have a decimal (1 instead of 1.5, 1 instead of 1.8) | **int division** threw away the decimal | `lab8-1b.cpp` line 33 (`9.0`), `lab12a.cpp` line 30 (`(double)`) |
| Round-up / ceil not working (still 1, should be 2) | Same thing: the division already dropped the decimal before ceil saw it | Fix the division FIRST (row above), then round up |
| Decimals missing or too many (`7.7777` instead of `7.78`) | No `fixed << setprecision` | `lab8_1a.cpp` line 81 |
| `8` should be `8.0` | Same: needs `fixed << setprecision(1)` | `lab8_1a.cpp` line 81 |
| Two lines need different decimals (2, then 4) | Change setprecision right before that value | `midterm03.cpp` line 59 |
| Number is way off but no error | Formula typed differently than hers | Re-copy her formula. TRANSLATE HER WORDS |
| Huge weird number like `-858993460` | Variable used before it got a value | Give it `= 0` when declared: `lab7.2a.cpp` line 13 |
| `0x7ffd...` printed instead of a number | Printed the pointer, not what it points to | `lab12a.cpp` line 26 (`pts` vs `*pts`) |
| Name question gets skipped / name comes out empty | Leftover Enter from an earlier `cin >>` | `kickball.cpp` line 330 (`cin.ignore()`) |
| Program shoots through prompts / loops forever after typing letters | Typed letters into a number question | Run again with correct input. Not your code. |
| Columns don't line up | `left` still on from an earlier line | `kickball.cpp` lines 255–259 (`left` then `right`) |
| Message printed twice | Same `cout` in two places | Search for the line and delete one |
| Loop never ends | Its `while (...)` can never become false | Check what changes inside the loop |
| Loop one too many / too few | `<` vs `<=` | Arrays: `lab11_1.cpp` line 37 (`index < count`) |
| Only part of the sentence gets read | `cin >>` stops at the first space | `lab4.1b.cpp` line 21 / `lab13_2.cpp` line 12 (`getline`) |
| "1 bags" | No plural decision | Spot 16 |
| Sort chops off decimals | `temp` is `int` | `temp` must match the array's type |
| Weird error on `int(time)` like "cast from time_t... loses precision" | `time` is ALSO a built-in C++ clock function. Where my variable `time` doesn't exist, it grabs that instead | Name the variable `hours` or `totalTime`, not `time` |
| Name, prompt, or header off by a space | Ruth's header always has TWO spaces after the name: `Name  CP101` | Copy her spacing exactly |

---

# LOOKING FOR...?
**You have a word in your head. It might be filed under something else.**

| Looking for... | You might actually need... |
|---|---|
| ceiling / ceil / round up | Spot 15. **First make sure the division keeps the decimal** (SYMPTOMS row 1) |
| rounding / round off | `setprecision` rounds for printing: Spot 11 |
| truncate / chop the decimal / whole part | `int(x)`: Spot 16b |
| hours and minutes / time split | Spot 16b |
| singular / plural / "s" | Spot 16 |
| remainder / leftover / mod | `%`: `lab14.cpp` line 23 |
| absolute value / make it positive | Spot 17 |
| decimal / float / casting | Spot 9 |
| parameter / argument / pass in | Spot 18 |
| return / give back | Spot 18 |
| void / display function | Spot 19 |
| prototype / declaration | Spot 4 |
| reference / `&` / change the original | Spot 20 |
| pointer / address / `*` | Spots 21, 22 |
| validate / check / reask / try again | Spot 3 |
| counter / count up | `kickball.cpp` line 163 (`count++`) |
| accumulator / running total | `lab7.2a.cpp` line 25, `kickball.cpp` line 241 |
| flag / bool for quitting | Ruth doesn't want a bool. "While not the letter": `kickball.cpp` line 334 |
| break / exit loop early | NOT allowed (effective goto). Put the stop in the loop's `while (...)` |
| string length / size | Spot 24 |
| uppercase / lowercase | `kickball.cpp` line 60 (`toupper`) |
| power / squared / exponent | `lab4.1c.cpp` line 32 (`pow`) |
| backwards / reverse | Spot 24 |
| binary / hex | Spot 26 |
| list / array | Part 2 |

---

# MY CODE SPOTS
**All my own code (or Ruth's slides on Moodle).** Open the file, go to the lines, copy, rename.
**Every variable goes INSIDE `main` or inside a function. Never above `main`.**

### 1. Header
- Comment: `midterm03.cpp` line 1 (name, semester, date AND time). **Add K0475835**: that's what cost 2 pts on midterm 2.
- First printed lines: `midterm03.cpp` lines 12–13 (full points). Copy her stars/!!! and spacing from the sheet.

### 2. "How many ___ (2–18)?" with re-ask
- `lab11_1.cpp` lines 20–31. Change the question, both limits (in the `if` AND the `while`), the message.

### 3. Re-ask until valid ("0 or less, reask")
- In `main`: `midterm03.cpp` lines 15–26 (full points: 5 of 5)
- Also `lab6b.cpp` lines 15–25
- Inside a function: `lab8_1a.cpp` lines 38–54 (`getHeight`)

### 4. Prototypes (do these FIRST, right after the header)
- `lab8_1a.cpp` lines 10–13. Each one is the function's first line + `;`
- Match them to the functions: line 10 ↔ line 38, 11 ↔ 56, 12 ↔ 74, 13 ↔ 79

### 5. Fill the array
- `lab11_1.cpp` lines 37–40. Swap line 39's `rand()` for a `cin` or a function call.

### 6. Sort
- `lab11_1.cpp` lines 49–70 (`//selection sort begin` to `end`). Rename `numbers`.

### 7. Highest / lowest (after sorting)
- `lab11_1.cpp` lines 71–72

### 8. Function that takes an array and returns a total
- Array in the ( ): `lab10c.cpp` line 65 (and its return, line 76)
- Running total: `lab7.2a.cpp` lines 13 and 25

### 9. Keep the decimal (int division fix)
- `lab8-1b.cpp` line 33: `9.0` instead of `9`
- `lab3d.cpp` line 19: same
- `lab12a.cpp` line 30: `(double)` in front

### 10. Print the array on one line
- `lab11_1.cpp` lines 77–84

### 11. Decimals on the output
- `lab8_1a.cpp` line 81
- Two different precisions: `midterm03.cpp` lines 57 and 59

### 12. Is it in the list? (search)
- `lab11_2.cpp` lines 26–46

### 13. Ranges ("under 16 / 16 to 34 / over 34")
- `lab5c.cpp` lines 45–56

### 14. Do it again (Y/N)
- `lab10b.cpp` lines 16–48
- With names that have spaces: `kickball.cpp` lines 37 and 325–334

### 15. Round UP ("no partial crates", 1.2 crates = 2)
- `practicefinaldayof.cpp` line 51: `return ceil(pumpkins / capacity);`
- Needs `#include <cmath>` (line 2)
- **The division must keep the decimal:** capacity is a float (line 11), so 60 / 50.0 = 1.2, then ceil gives 2
- If both are ints, 60 / 50 = 1 and ceil(1) is still 1 (that's the crate bug, see SYMPTOMS)
- Also in her LN04 slide (Moodle). Ruth wrote "ceil fn" on midterm 2.

### 16. Plural: "1 movie" vs "2 movies"
- `practicefinal05.cpp` lines 83–90 (if `== 1` → "movie", else → "movies")

### 16b. Decimal hours → hours and minutes (6.75 hrs = 6 hrs and 45.00 minutes)
- `practicefinal05.cpp` line 91: `int(time)` for hours, `(time - int(time)) * 60` for minutes
- ⚠ Don't name the variable `time` (see SYMPTOMS). Use `hours` or `totalTime`.

### 17. Negative? Use the positive
- `practicefinaldayof.cpp` lines 21–25: `if (pumpkins < 0)` then `pumpkins = pumpkins * -1;`
- Needs the `pumpkins =` in front, or the flip gets thrown away
- Her message goes right after the flip, so it prints the positive number

### 18. Function: passed by value, RETURNS the result
- **Newest, mine, exam-style:** `practicefinal05.cpp` prototype line 7, call line 64, function lines 71–74
- Prototype: `lab8_1a.cpp` line 12
- Call (save what comes back): `lab8_1a.cpp` line 28
- Function: `lab8_1a.cpp` lines 74–77
- Another: `lab8-1b.cpp` lines 7, 22, 31–34

### 19. Function: display only, returns NOTHING (void)
- **Newest, mine, exam-style:** `practicefinal05.cpp` prototype line 9, call line 66, function lines 81–93
- Prototype: `lab8_1a.cpp` line 13
- Call (no `=`): `lab8_1a.cpp` line 31
- Function: `lab8_1a.cpp` lines 79–86

### 20. Pass by reference: changes the original (`&`)
- Prototype: `lab9_1d.cpp` line 4
- Call (plain names): `lab9_1d.cpp` line 18
- Function: `lab9_1d.cpp` lines 29–36

### 21. Pointer basics
- `lab12a.cpp` lines 14–16 (make pointers), 21 (read through one), 26 (print address vs value)

### 22. Function changes originals with POINTERS
- Prototype: `lab12b.cpp` line 7
- Call (`&` in front): `lab12b.cpp` line 14
- Function (`*` to change them): `lab12b.cpp` lines 23–28

### 23. enum
- **Enum menu (pick 0 or 1), mine:** `practicefinaldayof.cpp` line 12 (make it), lines 29–30 (`cin` into a plain int), lines 32–40 (`if (choice == SMALL)` ... `else`)
- You can NOT `cin` straight into an enum. `cin` into an int, then compare it to the enum name.
- `lab13_1.cpp` lines 7–8 (make it), 10–17 (print the numbers), 20–22 (compare)

### 24. String backwards / length
- `lab13_2.cpp` line 12 (`getline`), lines 14–17 (loop from `length() - 1` down to 0)
- `find`, `substr`, `size`: her LN13 slides (Moodle)

### 25. C-string: count digits, letters, punctuation, spaces
- `lab13_3.cpp` line 25 (`cin.getline`), lines 27–30 (reset counters), lines 32–53 (the else-if counting loop)

### 26. Recursion
- `lab14.cpp`: prototype line 6, call line 14, function lines 20–57, calls itself on line 25 (the base case)
- Her LN14 slide 13 `displayBin` (Moodle): the binary version

### 27. Name with spaces after a `cin >>`
- `kickball.cpp` lines 328–330 (`cin >> again;` then `cin.ignore();`), then line 53 (`getline`)

---

# COMPILE TROUBLE
- Error points at a line that looks fine → check the line ABOVE for a missing `;`
- `do { } while (...)` ALWAYS ends with `;`
- "was not declared in this scope" → spelling/capitals don't match (`Visitortotal` vs `visitortotal`), or it was declared inside a different `{ }`
- "undefined reference to ___" → the prototype is there but the function below `main` is missing or spelled differently
- `ceil` / `pow` / `fabs` / `sqrt` not found → `#include <cmath>`
- `setw` / `setprecision` not found → `#include <iomanip>`
- `strlen` not found → `#include <cstring>`. `isdigit`/`toupper` → `#include <cctype>`. `string` → `#include <string>`
- Compile after EVERY spot, not at the end
