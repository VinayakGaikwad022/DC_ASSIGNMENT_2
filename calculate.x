struct numbers {
    int a;
    int b;
};

program CALCULATE_PROG {
    version CALCULATE_VER {
        int ADD(numbers) = 1;
    } = 1;
} = 0x20000001;