void displayAll(struct Car cars[], int n) {
    int i;
    printf("\n%-10s %-15s %-10s %-10s\n", "Number", "Model Name", "Color", "Cost");
    for (i = 0; i < n; i++) {
        printf("%-10d %-15s %-10s %-10.2f\n", 
               cars[i].car_number, 
               cars[i].car_modelname, 
               cars[i].car_color, 
               cars[i].car_cost);
    }
}
