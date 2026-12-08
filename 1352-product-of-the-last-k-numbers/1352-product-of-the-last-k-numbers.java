class ProductOfNumbers {

    List<Integer> prefix;

    public ProductOfNumbers() {
        prefix = new ArrayList<>();
    }

    public void add(int num) {

        // If zero comes, reset the prefix list
        if (num == 0) {
            prefix.clear();
        }
        else {

            int product = num;

            if (!prefix.isEmpty()) {
                product *= prefix.get(prefix.size() - 1);
            }

            prefix.add(product);
        }
    }

    public int getProduct(int k) {

        int n = prefix.size();

        // Last k numbers contain zero
        if (k > n) {
            return 0;
        }

        // Product of all numbers in current prefix
        if (k == n) {
            return prefix.get(n - 1);
        }

        // Prefix product division
        return prefix.get(n - 1) / prefix.get(n - k - 1);
    }
}
