#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
typedef struct {
    char category[50];
    float amount;
} Expense;
//performing statistical analysis
void analyze_data(Expense *list, int count) {
    if (count==0) 
    return;
    float sum=0;
    float max=0;
    float sq_sum_diff=0;
    float cubed_sum_diff=0;
    int max_index=0;
    for (int i=0;i<count;i++) {
        sum+=list[i].amount;
        if (list[i].amount>max) {
            max=list[i].amount;
            max_index=i;
        }
    }
    float mean=sum/count;
    for (int i=0;i<count;i++) {
        float diff=list[i].amount-mean;
        sq_sum_diff+=pow(diff, 2);
        cubed_sum_diff+=pow(diff, 3); //For Skewness
    }
    float variance=sq_sum_diff / count;
    float std_dev=sqrt(variance);
    //calculating coefficient of skewness
    //Formula:[Sum(x-mean)^3/N]/std_dev^3
    float skewness=(cubed_sum_diff/count)/pow(std_dev, 3);
    printf("\n--- STATISTICAL ANALYSIS ---\n");
    printf("Total Transactions: %d\n", count);
    printf("Mean Spending:      %.2f\n", mean);
    printf("Highest Spend:      %.2f (%s)\n", max, list[max_index].category);
    printf("Standard Deviation: %.2f\n", std_dev);
    printf("Variance:           %.2f\n", variance);
    printf("Skewness Coeff:     %.4f\n", skewness);
    //Outlier Detection: If a spend is greater than 2 times the mean, it contributes to positive skewness.
    if (max>(mean*2)){
        printf("\nOUTLIER DETECTED: Your spend on '%s' is significantly higher than average.\n", list[max_index].category);
    } else {
        printf("\nSpending is relatively uniform with no major outliers.\n");
    }
    if (skewness>0.5) {
        printf("Insight: POSITIVE SKEW. You have high-cost outliers.\n");
    } else if (skewness<-0.5) {
        printf("Insight: NEGATIVE SKEW. Most spends are high, with a few very small ones.\n");
    } else {
        printf("Insight: SYMMETRIC. Your spending is very consistent.\n");
    }
}
int main() {
    int n;
    printf("Personal Finance Tracker by ARYAN RAO\n");
    printf("\n");
    printf("How many expenses do you want to register? Enter more than 1, please! ");    
    if (scanf("%d", &n)!=1) {
        printf("INVALID. Please enter a number.\n");
        return 1;
    }
    // Dynamic Memory Allocation
    Expense *list = (Expense *)malloc(n * sizeof(Expense));
    if (list==NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }
    // Open file in Append mode
    // This creates the file if it doesn't exist, or adds to it if it does
    FILE *f=fopen("my_expenses.csv", "a");
    if (f==NULL) {
        printf("Error opening file\n");
        free(list);
        return 1;
    }
    // Check if file is empty to write headers
    fseek(f, 0, SEEK_END);
    if (ftell(f)==0) {
        fprintf(f, "Category,Amount\n"); // Excel PivotTable headers
    }
    // Input Loop
    for (int i=0;i<n;i++) {
        printf("\nEnter details for expense %d:\n",i+1);
        printf("Category (e.g., Food, Travel, Rent, Books): ");
        scanf("%s", list[i].category);
        printf("Amount: ");
        scanf("%f", &list[i].amount);
        //Writing the inputs in CSV or XLSX file
        fprintf(f, "%s,%.2f\n", list[i].category, list[i].amount);
    }
    fclose(f);
    // Perform the Analysis
    analyze_data(list, n);
    printf("\nData saved to 'my_expenses.csv'.\n");
    printf("Open this file in Excel/Spreadsheet and use 'Insert --> PivotTable & PivotChart' for deeper insights.\n");
    free(list);
    return 0;
}