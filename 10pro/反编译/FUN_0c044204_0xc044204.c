// FUN_0c044204 @ 0xc044204  (thumb)

void FUN_0c044204(int *param_1)

{
  if (*param_1 != 0) {
    GCNanoUltraV();
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    GCNanoUltraV();
    param_1[1] = 0;
  }
  if (param_1[9] != 0) {
    GCNanoUltraV();
    param_1[9] = 0;
  }
  GCNanoLiteV();
  iRam200f99b8 = iRam200f99b8 + -1;
  if (iRam200f99b8 == 0) {
    iiiiiiiiiiiiiiii();
    return;
  }
  return;
}


