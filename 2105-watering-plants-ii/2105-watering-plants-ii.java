
class Solution {
    public int minimumRefill(int[] plants, int capacityA, int capacityB) {

        int i = 0;
        int j = plants.length - 1;

        int waterA = capacityA;
        int waterB = capacityB;

        int refills = 0;

        while (i < j) {

            // Alice waters from left
            if (waterA < plants[i]) {
                refills++;
                waterA = capacityA;
            }

            waterA -= plants[i];
            i++;

            // Bob waters from right
            if (waterB < plants[j]) {
                refills++;
                waterB = capacityB;
            }

            waterB -= plants[j];
            j--;
        }

        // If one plant is remaining in the middle
        if (i == j) {
            if (Math.max(waterA, waterB) < plants[i]) {
                refills++;
            }
        }

        return refills;
    }
}
