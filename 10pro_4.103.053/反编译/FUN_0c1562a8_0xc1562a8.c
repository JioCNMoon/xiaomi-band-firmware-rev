// FUN_0c1562a8 @ 0xc1562a8  (thumb)

void FUN_0c1562a8(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined1 auStack_88 [28];
  int iStack_6c;
  byte bStack_3b;
  
  piVar1 = *(int **)(param_2 + 0x1c);
  if (*piVar1 != 0) {
    func_0x0c196304(auStack_88,param_2,0x70);
    iStack_6c = *piVar1;
    if ((bStack_3b & 0x20) != 0) {
      FUN_0c147444(param_1,auStack_88,param_3,0x1c0416d5);
      return;
    }
    FUN_0c147934();
  }
  return;
}


