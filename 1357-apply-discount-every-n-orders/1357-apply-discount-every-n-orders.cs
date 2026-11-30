public class Cashier
{
    private int n;
    private int discount;
    private int customerCount;
    private Dictionary<int, int> prices;

    public Cashier(int n, int discount, int[] products, int[] prices)
    {
        this.n = n;
        this.discount = discount;
        this.customerCount = 0;
        this.prices = new Dictionary<int, int>();

        for (int i = 0; i < products.Length; i++)
        {
            this.prices[products[i]] = prices[i];
        }
    }

    public double GetBill(int[] product, int[] amount)
    {
        customerCount++;

        double bill = 0;

        for (int i = 0; i < product.Length; i++)
        {
            bill += prices[product[i]] * amount[i];
        }

        if (customerCount % n == 0)
        {
            bill *= (100.0 - discount) / 100.0;
        }

        return bill;
    }
}