#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int split_csv(char *line,char *fields[],int max_fields);
int test_normal_input(char sample_id[],double value,double threshold);
int test_missing_input(char sample_id[],char status[]);
int test_exceeded_input(char sample_id[],double value,double threshold);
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
        test_missing_input(sample_id,sensor);
        continue;
    }
    //Printing Validation cases
    int result;
    double sensor_value=strtod(value,NULL);
    double sensor_threshold=strtod(threshold,NULL);
    if(sensor_value<sensor_threshold)
    {
        result=test_normal_input(sample_id,sensor_value,sensor_threshold);
    }
    else
    {
        result=test_exceeded_input(sample_id,sensor_value,sensor_threshold);
        exceeded_limit++;
    }
    }
    fclose(file);
    return 0;
}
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
int test_normal_input(char sample_id[],double value,double threshold)
{
    int expected;
    int observed;
    printf("Test Case:Normal Input\n");
    printf("Sample ID:%s\n",sample_id);
    expected=1;
    if(value<threshold)
    {
        observed=1;
        printf("Observed:Reading is within threshold\n");
    }
    else
    {
        observed=0;
        printf("Observed:Threshold exceeded\n");
    }
    printf("Expected:Reading is within threshold\n");
    if(expected==observed)
    {
        printf("Result:PASS\n");
    }
    else
    {
        printf("Result:FAIL\n");
    }
    printf("Evidence:Sample ID %s\n\n",sample_id);
    return (expected==observed);
}
int test_missing_input(char sample_id[],char status[])
{
    int expected;
    int observed;
    printf("Test Case:Missing or Empty input\n");
    printf("Sample ID:%s\n",sample_id);
    expected=1;
    if(status==NULL||status[0]=='\0')
    {
        observed =1;
        printf("Observed:Missing status field detected\n");
    }
    else
    {
        observed=0;
        printf("Observed:Status field is present\n");
    }
    printf("Expected:Missing field detected\n");
    if(expected==observed)
    {
        printf("Result:PASS\n");
    }
    else
    {
        printf("Result:FAIL\n");
    }
    printf("Evidence:Sample ID %s\n\n",sample_id);
    return(expected==observed);
}
int test_exceeded_input(char sample_id[],double value,double threshold)
{
    int expected;
    int observed;
    printf("Test Case:Constraint Violation\n");
    printf("Sample_ID:%s\n",sample_id);
    expected=1;
    if(value>threshold)
    {
        observed=1;
        printf("Observed:Threshold exceeded\n");
    }
    else
    {
        observed=0;
        printf("Observed:Reading is within threshold\n");
    }
    printf("Expected:Threshold exceeded\n");
    if(expected==observed)
    {
        printf("Result:PASS\n");
    }
    else
    {
        printf("Result:FAIL\n");
    }
    printf("Evidence:Sample ID %s\n\n",sample_id);
    return(expected==observed);
}