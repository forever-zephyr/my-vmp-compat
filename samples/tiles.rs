#[inline(never)]
fn frame(edge: u32) -> u32 {
    (edge + 2) * (edge + 2) - edge * edge
}

fn main() {
    let mut args = std::env::args().skip(1);
    let edge = args.next().and_then(|s| s.parse::<u32>().ok());
    match (edge, args.next()) {
        (Some(n @ 0..=10000), None) => println!("{}", frame(n)),
        _ => std::process::exit(2),
    }
}
