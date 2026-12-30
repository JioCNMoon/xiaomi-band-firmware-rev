// FUN_0c137648 @ 0xc137648  (thumb)

void FUN_0c137648(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 != (int *)0x0) {
    if (param_1[1] != 0) {
      iVar1 = 0;
      uVar2 = 0;
      do {
        FUN_0c136ca8(*param_1 + iVar1,param_2);
        uVar2 = uVar2 + 1;
        iVar1 = iVar1 + 0x5c;
      } while (uVar2 < (uint)param_1[1]);
    }
    return;
  }
  return;
}


