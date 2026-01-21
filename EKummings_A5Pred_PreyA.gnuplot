set term x11
set size square
set title "EKummings Predator-Prey Plot A"
set xlabel "Time"
set ylabel "Population"

plot "gerber.dat" u 1:2 w l lw 2 lc rgb "blue" title "Prey (Patch 1)", \
	"gerber.dat" u 1:3 w l lw 2 lc rgb "red" title "Predator (Patch 1)", \
	"gerber.dat" u 1:4 w l lw 2 lc rgb "green" title "Prey (Patch 2)", \
	"gerber.dat" u 1:5 w l lw 2 lc rgb "orange" title "Predator (Patch 2)"
