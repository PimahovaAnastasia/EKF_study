set datafile separatot "," 
set xlabel "t, s"
set ylabel "U, V"
set grid
plot "data.csv" using 1:2 with linespoints dashtype 3 linecolor "red" title "measured", \
     "data.csv" using 1:3 with linespoints pointtype 6 linecolor "blue" title "average"