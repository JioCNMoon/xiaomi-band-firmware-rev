// FUN_0ca56274 @ 0xca56274  (thumb)

void FUN_0ca56274(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 != (int *)0x0) {
    if (param_1[1] != 0) {
      iVar1 = 0;
      uVar2 = 0;
      do {
        FUN_0ca55654(*param_1 + iVar1,param_2);
        uVar2 = uVar2 + 1;
        iVar1 = iVar1 + 100;
      } while (uVar2 < (uint)param_1[1]);
    }
    return;
  }
  return;
}


