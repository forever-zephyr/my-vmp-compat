const std = @import("std");

fn border(width: u32) u32 {
    return (width + 2) * (width + 2) - width * width;
}

pub fn main() !void {
    var args = try std.process.argsWithAllocator(std.heap.page_allocator);
    defer args.deinit();
    _ = args.next();
    const input = args.next() orelse std.process.exit(2);
    const width = std.fmt.parseUnsigned(u32, input, 10) catch std.process.exit(2);
    if (width > 10000 or args.next() != null) std.process.exit(2);
    try std.io.getStdOut().writer().print("{d}\n", .{border(width)});
}
