package main

import (
	"fmt"
	"os"
	"strconv"
)

//go:noinline
func frame(edge uint32) uint32 {
	return (edge+2)*(edge+2) - edge*edge
}

func main() {
	if len(os.Args) != 2 {
		os.Exit(2)
	}
	size, err := strconv.ParseUint(os.Args[1], 10, 32)
	if err != nil || size > 10000 {
		os.Exit(2)
	}
	fmt.Println(frame(uint32(size)))
}
