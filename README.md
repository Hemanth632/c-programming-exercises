# C programming exercises

## Digit frequency

[Source](digit_frequency.c) · [Interactive example](https://hemanth632.github.io/#digits)

Read a stream until EOF and print ten counts, ordered from 0 to 9. Letters and punctuation are ignored. The fixed array uses constant space and the input is scanned once.

~~~sh
cc -std=c11 -Wall -Wextra -Werror digit_frequency.c -o digits
printf '101 apples + 99' | ./digits
# 1 2 0 0 0 0 0 0 0 2
~~~

The portfolio example mirrors this algorithm in JavaScript. CI compiles the C source and checks mixed and empty input.
