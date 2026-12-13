
#!/bin/bash

gcc main.c -o system-info

echo "Running Linux System Information Tests..."

./system-info > output.txt

# Test 1: Operating System
grep -q "Operating System: Linux" output.txt && echo "PASS: OS test" || echo "FAIL: OS test"

# Test 2: Hostname
grep -q "Hostname:" output.txt && echo "PASS: Hostname test" || echo "FAIL: Hostname test"

# Test 3: Kernel Version
grep -q "Kernel Version:" output.txt && echo "PASS: Kernel test" || echo "FAIL: Kernel test"

# Test 4: Architecture
grep -q "Architecture:" output.txt && echo "PASS: Architecture test" || echo "FAIL: Architecture test"

# Test 5: CPU
grep -q "CPU:" output.txt && echo "PASS: CPU test" || echo "FAIL: CPU test"

# Test 6: RAM
grep -q "RAM Information:" output.txt && echo "PASS: RAM test" || echo "FAIL: RAM test"

rm output.txt
