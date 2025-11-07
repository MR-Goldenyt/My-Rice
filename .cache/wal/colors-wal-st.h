const char *colorname[] = {

  /* 8 normal colors */
  [0] = "#041417", /* black   */
  [1] = "#37484E", /* red     */
  [2] = "#494D4D", /* green   */
  [3] = "#705347", /* yellow  */
  [4] = "#71675F", /* blue    */
  [5] = "#A0644E", /* magenta */
  [6] = "#DA7857", /* cyan    */
  [7] = "#cebeb2", /* white   */

  /* 8 bright colors */
  [8]  = "#90857c",  /* black   */
  [9]  = "#37484E",  /* red     */
  [10] = "#494D4D", /* green   */
  [11] = "#705347", /* yellow  */
  [12] = "#71675F", /* blue    */
  [13] = "#A0644E", /* magenta */
  [14] = "#DA7857", /* cyan    */
  [15] = "#cebeb2", /* white   */

  /* special colors */
  [256] = "#041417", /* background */
  [257] = "#cebeb2", /* foreground */
  [258] = "#cebeb2",     /* cursor */
};

/* Default colors (colorname index)
 * foreground, background, cursor */
 unsigned int defaultbg = 0;
 unsigned int defaultfg = 257;
 unsigned int defaultcs = 258;
 unsigned int defaultrcs= 258;
