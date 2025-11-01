**How to run gprof:**

compiling for profiling:
g++ -pg midpoint_integration_serial.cpp -o midpoint_integration_serial

output: midpoint_integration_serial

run the program normally:
./midpoint_integration_serial

output: gmon.out

run gprof:
gprof ./midpoint_integration_serial > gprof_result.txt

output: gprof_result.txt

**How to analyse the output file: gprof_result.txt**

The output file is very readable, you can find out which function is 
consuming the most time.



