#include <stdio.h>
void towerOfHanoi(int n, char source,char auxiliary, char destination) {
    if(n == 1) {
        printf("Movie disk 1 from %c to %c:", source, destination);
        return;
    }

    towerOfHanoi(n-1, source, destination, auxiliary);
    printf("Movie disk %d from %c to %c\n", n, source, destination);
    towerOfHanoi(n-1, auxiliary, source, destination);
}
int main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    towerOfHanoi(n, 'A', 'C', 'B');

    return 0;
}
