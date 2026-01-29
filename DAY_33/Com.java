import java.util.*;
class Product implements Comparable<Product> {
    int code;
    String name;
    double price;

    Product(int c, String n, double p){
        this.code = c;
        this.name = n;
        this.price = p;
    }
    
    @Override
    public int compareTo(Product other){
        return Double.compare(this.price, other.price);
    }

    @Override
    public boolean equals(Object o){
        if(!(o instanceof Product)) return false;
        Product s = (Product)o;
        return this.code == s.code;
    }
    @Override
    public int hashCode(){
        return code;
    }
    @Override
    public String toString(){
        return code + " - " + name + " ($" + price + ")";
    }
}

class nameComparison implements Comparator<Product>{
    @Override
    public int compare(Product p1, Product p2){
        return p1.name.compareTo(p2.name);
    }
}

public class Com {
    public static void main(String[] args) {
        List<Product> prod = new ArrayList<>();

        prod.add(new Product(5, "sakura", 1200));
        prod.add(new Product(2, "naruto", 2500));
        prod.add(new Product(3, "sasuke", 1200));

        Collections.sort(prod);
        System.out.println(prod);

        Collections.sort(prod, new nameComparison());
        System.out.println(prod);
    }
}