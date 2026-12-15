// FUN_0c10b8c8 @ 0xc10b8c8  (thumb)

void FUN_0c10b8c8(int *param_1)

{
  if (*param_1 != 0) {
    FUN_0c10b628();
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    FUN_0c10b628();
    param_1[1] = 0;
  }
  if (param_1[9] != 0) {
    FUN_0c10b628();
    param_1[9] = 0;
  }
  FUN_0c10b6ac();
  iRam201227b8 = iRam201227b8 + -1;
  if (iRam201227b8 == 0) {
    FUN_0c10b772();
    return;
  }
  return;
}


