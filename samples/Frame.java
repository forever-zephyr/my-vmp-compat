public final class Frame {
    private static int border(int width) {
        return (width + 2) * (width + 2) - width * width;
    }

    public static void main(String[] args) {
        if (args.length == 1) {
            try {
                int width = Integer.parseInt(args[0]);
                if (width >= 0 && width <= 10000) {
                    System.out.println(border(width));
                    return;
                }
            } catch (NumberFormatException ignored) {
                // Invalid input shares the range error exit code.
            }
        }
        System.exit(2);
    }
}
