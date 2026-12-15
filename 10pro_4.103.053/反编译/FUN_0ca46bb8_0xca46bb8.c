// FUN_0ca46bb8 @ 0xca46bb8  (thumb)

int FUN_0ca46bb8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uStack_11;
  
  iVar1 = FUN_0ca47eb0(1);
  FUN_0ca47e70();
  iVar2 = FUN_0ca47ad4(param_1,iVar1);
  if (0 < iVar2) {
    uStack_11 = 10;
    iVar3 = FUN_0ca4773c(&uStack_11,1,iVar1);
    if (0 < iVar3) {
      if ((-1 < (int)((uint)*(byte *)(iVar1 + 0x7e) << 0x1d)) ||
         (iVar3 = FUN_0ca47954(iVar1), -1 < iVar3)) {
        FUN_0ca47e80(iVar1);
        return iVar2 + 1;
      }
    }
  }
  FUN_0ca47e80(iVar1);
  return -1;
}


