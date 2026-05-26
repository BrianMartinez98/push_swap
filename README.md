# push_swap

Sorting algorithm project in C developed as part of the 42 curriculum.

`push_swap` receives a list of integers and prints the smallest practical sequence of stack operations needed to sort them using two stacks, `a` and `b`.

## Concepts

- Stack manipulation
- Doubly linked lists
- Sorting with constrained operations
- Greedy move selection
- Input validation and error handling
- Makefile-based C compilation

## Build

```bash
make
```

This creates the executable:

```bash
./push_swap
```

## Usage

With separate arguments:

```bash
./push_swap 3 2 1
```

With a quoted string:

```bash
./push_swap "3 2 1"
```

Example output:

```text
sa
rra
```

The program prints the operations to standard output. Invalid input prints:

```text
Error
```

to standard error.

## Supported operations

| Operation | Description |
|---|---|
| `sa`, `sb`, `ss` | Swap the first two elements |
| `pa`, `pb` | Push from one stack to the other |
| `ra`, `rb`, `rr` | Rotate stack upward |
| `rra`, `rrb`, `rrr` | Reverse rotate stack downward |

## Notes

This is a cleaned public version of my original 42 `push_swap` project. The implementation is intentionally kept close to the version developed during the curriculum, with small cleanup and robustness improvements for repository presentation.
