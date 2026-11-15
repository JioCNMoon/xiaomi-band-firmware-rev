// FUN_0c044204 @ 0xc044204  (FUN_0c3a2658)

void FUN_0c044204(int *param_1)

{
  if (*param_1 != 0) {
    FUN_0c043f78();
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    FUN_0c043f78();
    param_1[1] = 0;
  }
  if (param_1[9] != 0) {
    FUN_0c043f78();
    param_1[9] = 0;
  }
  FUN_0c043ffc();
  iRam200f99b8 = iRam200f99b8 + -1;
  if (iRam200f99b8 == 0) {
    FUN_0c0440ae();
    return;
  }
  return;
}


