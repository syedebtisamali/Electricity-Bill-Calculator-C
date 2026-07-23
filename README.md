# Electricity Bill Calculator (C)

A command-line C program to estimate electricity cost based on:
- appliance wattage
- hours of usage per day
- number of usage days
- price per unit

The program can also add tax to the total cost.

## Requirements

- C compiler that supports `conio.h` and `unistd.h`
- Terminal that supports ANSI escape sequences
- Optional: `make`

## Build

### Option 1: Using Makefile

```bash
make
```

### Option 2: Direct compile

```bash
gcc -Wall -Wextra -std=c11 electricity_bill_calculater.c -o electricity_bill_calculater
```

## Run

```bash
./electricity_bill_calculater
```

## Compatibility

The source file is intentionally kept as originally written. If your environment does not provide one of the headers above, use a compatible compiler/runtime environment.

## Usage Notes

After the bill is shown, enter one of these commands:
- `s` then Enter: start again
- `t` then Enter: add tax
- `c` then Enter: clear/reprint heading
- `h` then Enter: help
- `e` then Enter: exit

## Project Structure

- `electricity_bill_calculater.c` - main source code
- `Makefile` - build targets
- `.github/workflows/ci.yml` - GitHub Actions repository sanity checks

## License

This project is licensed under the MIT License. See `LICENSE`.
