*This project has been created as part of the 42 curriculum by fbiber, raltunda*.


# push_swap

## Description
The goal of this project is to sort data on a stack, with a limited set of instructions, using the lowest possible number of actions. 
---

## Instructions

### Technical Considerations
* **Language:** Written in **C**.
* **Norm:** Adheres to the 42 Norm.
* **Compilation:** Uses `cc` with `-Wall -Wextra -Werror` flags.
* **Safety:** Comprehensive error management for non-integers, duplicates, and integer overflows.

### Makefile Rules
The Makefile contains the following required rules:
* `all`: Compiles the `push_swap` executable.
* `clean`: Removes object files.
* `fclean`: Removes object files and the executable.
* `re`: Recompiles the entire project.

---

## Algorithm and Data Structure

### Stack Operations
The core of push_swap relies on two stacks (A and B). I implemented the following atomic operations to manipulate the data:
* **Swap (sa, sb):** Swaps the first two elements at the top of the stack.
* **Push (pa, pb):** Takes the first element at the top of one stack and puts it at the top of the other.
* **Rotate (ra, rb):** Shifts up all elements of a stack by 1. The first element becomes the last one.
* **Reverse Rotate (rra, rrb):** Shifts down all elements of a stack by 1. The last element becomes the first one.

### Adaptive Strategy
The program calculates the **Disorder Level** to dispatch the most efficient sorting method:
* **Simple Sort ($n \le 5$):** Hardcoded logic for 2, 3, 4, and 5 elements to ensure minimum instructions. Complexity: **$O(n^2)$**.
* **Medium Sort ($5 < n \le 100$):** Utilizes a "Range/Chunk" logic to push elements to Stack B in optimized blocks. Complexity: **$O(n\sqrt{n})$**.
* **Complex Sort ($n > 100$):** Utilizes a Radix Sort (bit manipulation) for high-volume datasets. Complexity: **$O(n \log n)$**.

### Benchmark Mode
The `--bench` flag outputs detailed performance metrics directly to `stderr`:
* **Disorder:** Percentage representing the initial chaos of the stack.
* **Strategy:** The specific algorithm selected by the adaptive engine.
* **Complexity:** The theoretical time complexity: **$O(n^2)$**, **$O(n\sqrt{n})$**, or **$O(n \log n)$**.
* **Total Operations:** A full breakdown of each instruction used and the final sum.

---

## Resources
* **Push_swap Visualizer:** Tools used to verify the efficiency of chunks and ranges.
* **42 Norm:** The code is written in accordance with the school's coding standards.
* **Complexity Theory:** Documentation on Big O notation and algorithm analysis.

### AI Usage Disclosure
* **Tasks & Parts:** Structural refactoring and documentation organization.
* **Approach:** AI was used minimally as a technical consultant. The core sorting algorithms, stack operations, and adaptive logic were developed manually. AI assistance was limited to optimizing code modularity,structuring this README.

---

*This project has been created as part of the 42 curriculum by fbiber, raltunda*.
