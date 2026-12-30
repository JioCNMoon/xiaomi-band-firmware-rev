// FUN_0c476c90 @ 0xc476c90  (thumb)

void FUN_0c476c90(int param_1,int param_2,undefined2 *param_3)

{
  int iStack_18;
  int iStack_14;
  
  if (param_1 != 0 || param_2 != 0) {
    iStack_18 = param_1;
    iStack_14 = param_2;
    FUN_0c0b56a6(&iStack_18);
    if (iStack_18 < 0) {
      iStack_18 = iStack_18 + 3;
    }
    *param_3 = (short)(iStack_18 >> 2);
    if (iStack_14 < 0) {
      iStack_14 = iStack_14 + 3;
    }
    param_3[1] = (short)(iStack_14 >> 2);
  }
  return;
}


