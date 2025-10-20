const char *colorname[] = {

  /* 8 normal colors */
  [0] = "#0f0c14", /* black   */
  [1] = "#494D70", /* red     */
  [2] = "#3E5881", /* green   */
  [3] = "#536A92", /* yellow  */
  [4] = "#596C94", /* blue    */
  [5] = "#6C819E", /* magenta */
  [6] = "#7089AF", /* cyan    */
  [7] = "#b4c4d8", /* white   */

  /* 8 bright colors */
  [8]  = "#7d8997",  /* black   */
  [9]  = "#494D70",  /* red     */
  [10] = "#3E5881", /* green   */
  [11] = "#536A92", /* yellow  */
  [12] = "#596C94", /* blue    */
  [13] = "#6C819E", /* magenta */
  [14] = "#7089AF", /* cyan    */
  [15] = "#b4c4d8", /* white   */

  /* special colors */
  [256] = "#0f0c14", /* background */
  [257] = "#b4c4d8", /* foreground */
  [258] = "#b4c4d8",     /* cursor */
};

/* Default colors (colorname index)
 * foreground, background, cursor */
 unsigned int defaultbg = 0;
 unsigned int defaultfg = 257;
 unsigned int defaultcs = 258;
 unsigned int defaultrcs= 258;
