## AI Reflection
* **Tools:**
* I used Google AI to outline the structure lottery.cpp implementation, set up temporary fixed-array test cases.
*
* **One Decision:**
* I decided using a named constant (const int SIZE = 5) for both arrays and seeding srand() once before the generation loop rather than inside it.
* I also temporarily replaced rand() % 10 with fixed arrays for verification, then restored the random loop for the final commit.
*
* **Specific Check:**
* Compiling and running with online C++ compiler produced zero warnings.
* Testing fixed winning digits [7, 4, 9, 1, 3]` against player input [4, 2, 9, 7, 3] output 2matches (at indices 2 and 4),
* establishing that the loop counts only exact same-position matches and ignores equal digits in different positions.
*
* **Learning:**
* I can now use parallel arrays and for loops to compare elements by index.
* I still want to practice writing input-validation loops for out-of-range user entries.
