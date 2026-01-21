set term x11
set size square
set title "EKummings Predator-Prey Plot B"
set xlabel "Prey Population"
set ylabel "Predator Population"

plot "gerber.dat" u 2:3 w l lw 2 lc rgb "blue" title "Patch 1", \
	"gerber.dat" u 4:5 w l lw 2 lc rgb "red" title "Patch 2", \
