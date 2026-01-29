package DAY_33;
import java.util.regex.*;;

public class RegexExercises {
    static void digitPattern() {
        String text = "12345";
        String regex = "^\\d+$";

        String text2 = "java";
        String regex2 = "^[A-Za-z]+$";

        String text3 = "learning";
        String regex3 = "^[a-zA-Z]*ing$";

        String text4 = "Room 8, block 13";
        String regex4 = "\\d";

        String text5 = "Hello java CODE now";
        String regex5 = "[a-z]";

        String text6 = "Apt 205";
        String result4 = text6.replaceAll("\\d", "8");

        String text7 = "I  love  java";
        String result5 = text7.replaceAll("\\s+", " ");

        String text8 = "j@v#a_123";
        String result6 = text8.replaceAll("[^a-zA-Z]", "");

        String text9 = "a1 b22 code X9Y";
        String 
        
        boolean result = text.matches(regex);
        boolean result2 = text2.matches(regex2);
        boolean result3 = text3.matches(regex3);
        Matcher m = Pattern.compile(regex4).matcher(text4);
        Matcher m2 = Pattern.compile(regex5).matcher(text5);
        while (m.find()) {
            System.out.println("Found: " + m.group());
            System.out.println();
        }
        while (m2.find()) {
            System.out.println("Found: " + m2.group());
        }
        System.out.println("if a string contains digits only: " + result);
        System.out.println("Does " + text2 + " contain only letters: " + result2);
        System.out.println("Does " + text3 + "end with ...ing: " + result3);

        System.out.println();

        System.out.println(result4);
        System.out.println(result5);
        System.out.println(result6);

    }
    public static void main(String[] args) {
        digitPattern();
    }
}
