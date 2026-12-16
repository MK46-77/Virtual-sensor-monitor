# Project Overview:
This project explains the process of sensor interfacing for synthetic sensor samples using C programming language. The inputs are taken from CSV file,the program validates the input records and compare the sensor readings with predefined thresholds. As mentioned above,the task does not involve physical sensor hardware connections or their readings.
## Input Interface:
The program receives sensor data from `practice-data.csv`. Each record contains six fields:
|Field|Description|
|--|--|
|sample_id|Unique sample identifier|
|timestamp|Tells about date and time of reading|
|sensor|Tells about type of sensor that is used|
|value|Tells about value of sensor reading|
|threshold|Tells about maximum allowed value|
|status|Tells about status of sample|
## Sensors:
Sensors can be defined as, a device that detects and measures physical or environmental changes and converts them into signals or data that can be interpreted by a system. Sensors are commonly used to measure parameters like temperature, voltage, current, humidity, pressure etc..
### Sensors used in the project:
In this project sensors are represented virtually using synthetic data stored in CSV file.
|Sensor|Unit|
|--|--|
|Voltage|V|
|Current|A|
|Temperature|°C|

**Voltage Sensor:**  A voltage sensor measures voltage. Some voltage-sensing circuits use a resistor divider to reduce voltage to a measurable one.
- Measurement units includes Volts (V), milliVolts (mV).

**Current Sensor:** A current sensor measures electric current. Some current sensors produce a voltage proportional to the current.
- Measurement units includes Amperes (A), milliAmperes (mA). 

**Temperature Sensor:** A temperature sensor detects temperature and converts it into an electrical signal or digital data.
- Measurement units includes Degree Celsius (°C), Fahreinhit (°F). 

**NOTE:** The units are assumed not given in input file.
## Interface Architecture:
**Interface:** Interface is a point of connection or medium through which two or more systems, devices, components communicate and exchange information. 
- In sensor based systems, an interface plays key role. It enables sensor data to be transferred to processing unit or software application for further processing. 
- In this task we use a software-based virtual interfacing to transfer simulated sensor data from a CSV file to a C program.
**Virtual Interfacing:** It is a process of connecting a simulated sensor data to software application without using physical sensor hardware.
### Interface used in the project:
The task uses file-based virtual sensor interface. The CSV file acts as the input medium between the simulated sensor data and the C application.
### Workflow:
The following flowcharts illustrates the `display_sensor.c` and `test_validation.c` programs.  
**This flow chart describes about displaying the synthetic sensor readings given in input CSV file along with their respective assumed measured units:**
```mermaid
flowchart TD
A([Start]) --> B[Access CSV File]
B --> C[Read CSV File]
C --> D[Parse the input records]
D --> E[Identify sensor names and type]
E --> F[Assign Measurement Unit]
F --> G[Convert numeric data]
G --> H[Compare value with threshold]
H --> I[Display sensor reading]
I --> J([End])
```
**This flowchart describes about displaying the test validation cases like normal_input, exceeded_limit and missing_fields:**
```mermaid
flowchart TD
A([Start]) --> B[Access CSV File]
B --> C[Read CSV File]
C --> D[Parse the input records]
D --> E[Check for missing fields]
E --> F[Display Validation Cases]
F --> G([End])
```
### Input interface and implementation:
**Input Interface:** It is a medium through which data or information is provided to a system for processing. 
**Input implementation:**
The file-based virtual sensor input interfacing follows the steps presented below :

**1.Opening the CSV File:**
The CSV file is opened using the `fopen()` function.
```c
FILE *file=fopen("practice-data.csv","r");
```
**2.Reading input records:**
The records is read using `fgets()` function.
```c
char line[300];
while (fgets(line,sizeof(line),file))
{
    //Statements for reading input records
}
```
**3.Parsing the input data:**
The data read using `split_csv()` user-defined function.
```c
int split_csv(char *line,char *fields[],int max_fields)
{
    //Statements for splitting and reading the data line by line.
}
```
**4.Assigning measurement units:**
The units are assigned by using `strcmp()` and variable `unit`.
```c
if (strcmp(sensor, "voltage") == 0)
    unit = "V";
else if (strcmp(sensor, "current") == 0)
    unit = "A";
else if (strcmp(sensor, "temperature") == 0)
    unit = "deg C";
```
**5.Converting datatype of data:**
Numeric strings in the CSV are converted into double values using `strtod()` function. .
```c
double sensor_value=strtod(value,&end_value);
double sensor_threshold=strtod(threshold,&end_threshold);
```
**6.Checking Missing Fields:**
The missing fields are verified using `test_missing_input()` user-defined function.
```c
int test_missing_input(char sample_id[],char status[])
{
    //statements
}
```
### Output Interface and implementation:
**Output Interface:** It is a medium through which a system presents processed information to a user or another system. 
- In this project the output interface is implemented through terminal or console of Visual Studio Code. 
- After processing the simulated sensor data, the C program displays the sensor readings, corresponding measurement units, threshold values and validation results.
**Implementation:** 
The followings steps tell about output interfacing implementation:

**1..Displaying sensor readings along with units:**
It is done using built-in functions.
```c
printf();
```
**2.Displaying Validation cases:**
Validation cases displayed using user-defined functions like `test_normal_input()`,`test_exceeded_input()`.
```c
int test_normal_input(char sample_id[],double value,double threshold)
{
    //Statements
}
int test_exceeded_input(char sample_id[],double value,double threshold)
{
    //statements
}
```
The following is an illustrative example:
```Sample: SAMPLE-0001
Timestamp:2026-01-01T08:00:00Z
Sensor:voltage
Sensor value:42.00 V
Allowed threshold:60.00 V
Status:open
Reading is within threshold.
Exceeded limit count:0
```
```
Test Case:Normal Input
Sample ID:SAMPLE-0001
Observed:Reading is within threshold
Expected:Reading is within threshold
Result:PASS
Evidence:Sample ID SAMPLE-0001
```
## Assumptions:
I have made few assumptions while interfacing the sampple data.
- The input CSV file contains Synthetic data and not real sensor values. 
- An additional sample is included to demonstrate missing field validation. 
- The units are assumed for this project because they are not specified in the input file. 
- Sensor readings are considered normal when its value is less than predefined threshold value. 
- Sensor readings are considered constraint violation when its value is greater than the predefined threshold value.

## Future Improvements:
 - Integration of physical sensors with a microcontroller.
 - Real-time sensor data acquisition.
 - Support for additional sensors.
 - Graphical user interface for monitoring live sensor readings.

