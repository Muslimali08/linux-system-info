# linux-system-info
# Linux System Information Tool

A simple command-line tool written in C that displays basic Linux system information.

## Features

- Operating system name
- Hostname
- Linux kernel version
- System architecture
- CPU information
- Total RAM information

## Requirements

- Linux operating system
- GCC compiler

## Installation

Clone the repository:

```bash
git clone YOUR_REPOSITORY_URL
cd linux-system-info
```

Compile the program:

```bash
gcc main.c -o system-info
```

## Usage

Run the program:

```bash
./system-info
```

## Example Output

```text
===== LINUX SYSTEM INFORMATION =====
Operating System: Linux
Hostname: your-hostname
Kernel Version: your-kernel-version
Architecture: x86_64
CPU: your-cpu-model
RAM Information: MemTotal: ...
```

## License

MIT License
