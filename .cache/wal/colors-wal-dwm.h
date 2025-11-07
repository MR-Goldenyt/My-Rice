static const char norm_fg[] = "#cebeb2";
static const char norm_bg[] = "#041417";
static const char norm_border[] = "#90857c";

static const char sel_fg[] = "#cebeb2";
static const char sel_bg[] = "#494D4D";
static const char sel_border[] = "#cebeb2";

static const char urg_fg[] = "#cebeb2";
static const char urg_bg[] = "#37484E";
static const char urg_border[] = "#37484E";

static const char *colors[][3]      = {
    /*               fg           bg         border                         */
    [SchemeNorm] = { norm_fg,     norm_bg,   norm_border }, // unfocused wins
    [SchemeSel]  = { sel_fg,      sel_bg,    sel_border },  // the focused win
    [SchemeUrg] =  { urg_fg,      urg_bg,    urg_border },
};
