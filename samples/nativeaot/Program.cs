using System;

static int Border(int width) => (width + 2) * (width + 2) - width * width;

if (args.Length != 1 || !int.TryParse(args[0], out int edge) || edge < 0 || edge > 10000)
    return 2;

Console.WriteLine(Border(edge));
return 0;
