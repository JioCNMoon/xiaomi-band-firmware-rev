// FUN_0c695280 @ 0xc695280  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c695280(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = iVar1;
    if (0 < iVar1) {
      iVar2 = iVar1 + -1;
    }
    if (0 < iVar1) {
      *(int *)(param_1 + 4) = iVar2;
    }
    return;
  }
  FUN_0c36f218(4,_FUN_0c6952b8,0x2cc1f19c,(int)cRam2cd5489c,_FUN_0c6952b8,0x2cc1f1e4,0x68,0x2cc1f240
              );
  return;
}


