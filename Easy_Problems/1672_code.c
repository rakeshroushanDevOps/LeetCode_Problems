int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
    int maxW = 0;
    for (int i = 0; i < accountsSize; i++) {
        int currentW = 0;
        for (int j = 0; j < accountsColSize[i]; j++) {
            currentW += accounts[i][j];
        }
        if (currentW > maxW) {
            maxW = currentW;
        }
    }
    return maxW;
}