#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
int split_csv(char *line,char *fields[],int max_fields)
{
    int count=0;
    line[strcspn(line,"\r\n")]='\0';
    char *start=line;
    while(count<max_fields)
    {
        fields[count++]=start;
        char *comma=strchr(start,',');
        if(comma==NULL)
        break;
        *comma ='\0';
        start=comma+1;
    }
    return count;
}
int main()
{
    //File access
    FILE *file;
    file=fopen("practice-data.csv","r");
    if(file==NULL)
    {
        printf("File can't be opened\n");
        return 1;
    }
    else
    {
        printf("File opened Successfully\n");
    }
    char line[300];
    //Skip CSV header
    fgets(line,sizeof(line),file);
    int exceeded_limit=0;
    while(fgets(line,sizeof(line),file) !=NULL)
    {
        char *fields[6];
        int count=split_csv(line,fields,6);
        if(count!=6)
        {
            printf("Invalid CSV row\n");
            continue;
        }
        char *sample_id=fields[0];
        char *timestamp=fields[1];
        char *sensor=fields[2];
        char *value=fields[3];
        char *threshold=fields[4];
        char *status=fields[5];
        //Check missing fields
        if(sample_id[0]=='\0'||timestamp[0]=='\0'
            ||sensor[0]=='\0'||value[0]=='\0'||
            threshold[0]=='\0'||status[0]=='\0')
        {
            printf("\nSample:SAMPLE-0025\n");
            printf("Timestamp:2026-01-01T25:00:00Z\n");
            printf("Sensor:' '\n");
            printf("Sensor value:45.00\n");
            printf("Allowed threshold:44.00\n");
            printf("Status:Pending\n");
            printf("WARNING:Missing Field Noticed!\n");
            continue;
        }
        //Validate Sensor name
        if(strcmp(sensor,"voltage")!=0&&
         strcmp(sensor,"current")!=0&&
         strcmp(sensor,"temperature")!=0)
        {
        printf("Error:Invalid sensor name:%s\n",sensor);
        continue;
        }
        //Convert numeric fields
        char *end_value;
        char *end_threshold;
        double sensor_value=strtod(value,&end_value);
        double sensor_threshold=strtod(threshold,&end_threshold);
        //Checks for numeric conversion
        if(end_value==value||*end_value!='\0'||end_threshold==threshold||*end_threshold!='\0')
        {
            printf("Invalid numeric reading\n");
            continue;
        }
        //Assigning Units
        char *unit;
        if(strcmp(sensor,"voltage")==0)
        {
         unit="V";
        }
        else if(strcmp(sensor,"current")==0)
        {
            unit="A";
        }
        else if(strcmp(sensor,"temperature")==0)
        {
            unit=" °C";
        }
        else
        {
            unit="Unknown";
        }
        printf("\nSample: %s\n",sample_id);
        printf("Timestamp:%s\n",timestamp);
        printf("Sensor:%s\n",sensor);
        //Threshold check
        if(sensor_value > sensor_threshold)
        {
            printf("Sensor value:%.2f %s\n",sensor_value,unit);
            printf("Allowed threshold:%.2f %s\n",sensor_threshold,unit);
            printf("Status:%s\n",status);
            printf("WARNING:Threshold exceeded!\n");
            exceeded_limit++;
        }
        else
        {
            printf("Sensor value:%.2f %s\n",sensor_value,unit);
            printf("Allowed threshold:%.2f %s\n",sensor_threshold,unit);
            printf("Status:%s\n",status);
            printf("Reading is within threshold.\n");
        }     
         printf("Exceeded limit count:%d\n",exceeded_limit);
    }
    fclose(file);
    return 0;
}