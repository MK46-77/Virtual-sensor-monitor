# Project Statement:
This project demonstrates the concept of sensor interfacing using C programming language. It implements a file-based virtual sensor monitoring system that processes synthetic sensor data stored in a CSV file. The program validates the input records and compare the sensor readings with predefined thresholds. As mentioned above, the task does not involve physical sensor hardware connections or their readings.

# Project Objectives:
- To understand the basic concept of sensor interfacing.
- To implement a virtual sensor interface using C programming.
- Read and process sensor data from a CSV file.
- Assign appropriate measurement units to sensor categories.
- Compare sensor readings with predefined thresholds.
- Perform input validation for missing fields, normal readings and exceeded limits.
- Display processed sensor readings and validation results.

# Technologies and Tools:
|Component|Description|
|--|--|
|Programming Language|C|
|Code Editor|Visual Studio Code|
|Compiler|GCC|
|Input Format|CSV|
|Additional Input Format|JSON|
|Output Format|TXT|

# Sensors and Meaurement Units:
The project represents three sensor categories using synthetic input data. 
|Sensor|Unit|
|--|--|
|Voltage|Volts(V)|
|Current|Amperes(A)|
|Temperature|Degree Celsius(°C)|

**NOTE:** The original input file does not specify measurement units. Therefore, the units used in this project are assumed for demonstration purposes.

# Input Data Description: 
The program reads sensor records from `practice-data.csv`. Each record contains the following six fields:

|Field|Description|
|--|--|
|sample_id|Unique sample identifier|
|timestamp|Tells about date and time of reading|
|sensor|Tells about type of sensor that is used|
|value|Tells about value of sensor reading|
|threshold|Tells about maximum allowed value|
|status|Tells about status of sample|

**NOTE:** Additional synthetic sample is included to demonstrate missing-field validation.

# Workflow:
The project follows a file-based virtual interfacing approach. 
1. Open the CSV file.
2. Read sensor recordings.
3. Parse the CSV fields.
4. Check the input records for missing fields.
5. Identify Sensor category.
6. Assign the corresponding measurement units.
7. Convert numeric strings into numerical values.
8. Compare sensor readings with predefined thresholds.
9. Display sensor readings and validation results in terminal.

## Data processing flow:

```mermaid
flowchart TD
A([Synthetic sensor data]) --> B[CSV File]
B --> C[C program]
C --> D[Input Validation]
D --> E[Data processing]
E --> F[Terminal output]
```
# Project Files:
|File Name|Purpose|
|--|--|
|practice-data.csv|Contains synthetic sample data inputs.|
|display_sensor.c|To read and display sensor readings with their assumed units.|
|test_validation.c|Performs input validation and threshold checks.|
|output_display_sensor.txt|Displays the output of `display_sensor.c` program.|
|ouput_test.txt|Displays the output of `test_validation.c` program.| 
|validation-template.csv|Provides the validation test documentation format.|
|Interface_Specifications.md|Describes the virtual sensor interface and its specifictions along with workflow.|
|README.md|Provides the project overview and instructions.|

# Validation Test Cases:

The project includes the following validation cases:
|Test Case|Description|
|--|--|
|Normal Input|Checks whether a sensor reading is within the allowed threshold.|
|Exceeded Limit|Checks whether a sensor exceeds the predefined threshold.|
|Missing Fields|Checks whether referred input fields are empty or missing.|

- Sensor readings are considered normal when its value is less than predefined threshold value. (Normal reading: value < threshold).
- Sensor readings are considered constraint violation when its value is greater than the predefined threshold value.(Exceeding Reading :value > threshold).
- Validation results are documented using the `validation-template.csv` , including expected results, observed results, pass/fail status and evidence.

# How to Compile and Run:
Make sure GCC is installed and the CSV input file is available in same project folder as the C programs.
## Program1 - Display Sensor Readings:

**Compile:** 
To compile the program in GCC compiler type the following command in terminal then click enter. 
```
gcc display_sensor.c -o display_sensor.exe
```

**Run on Windows:**
To run the program after compiling the program type below command in terminal then click enter. 
```
.\display_sensor.exe
```
## Program2 - Test Validation Cases:

**Compile:**
To compile the program in GCC compiler type the following command in terminal then click enter. 
```
gcc test_validation.c -o test_validation.exe
```

**Run on Windows:**
To run the program after compiling the program use below command in terminal then click enter. 
```
.\test_validation.exe
```

**NOTE:** Make sure your filename is same as the one in the compile and run command.
## Another way to see output:
- Use Ctrl+F5 for running the program without debugging.
- After that choose C++ GDB/LLDB compiler.
- You can directly check your output. 
# Assumptions:

- The input CSV file contains Synthetic data and not real sensor values. 
- An additional sample is included to demonstrate missing field validation(missing sample name). 
- The units are assumed for this project because they are not specified in the input file. 
- No physical sensors, microcontrollers or real-time data acquisition are involved.

# Future Improvements:

 - Integration of physical sensors with a microcontroller.
 - Real-time sensor data acquisition.
 - Support for additional sensors.
 - Graphical user interface for monitoring live sensor readings.

# Conclusion:

This project basically shows file-based virual sensor interfacing for synthetic sample sensor readings provided in input CSV file. I have used C programming Language for interfacing the sensor. The program access and reads CSV file, splits the fields line by line, checks for missing fields, assigns assumed units, validates sensor names and respective values, converts string values into numerical values for comparision, prints sample id, timestamp, sensor name, sensor value, predefined threshold value along with status of sample and checks for validation cases to print result concerning threshold and normal input values along with evidence sample. It also demonstrates how simulated sensor data can be processed and displayed without physical hardware connections using C programming Language.