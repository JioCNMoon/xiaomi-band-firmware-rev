// FUN_0c32901c @ 0xc32901c  (thumb)

undefined4 FUN_0c32901c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 << 0x1b < 0) {
    iVar2 = FUN_0ca4eea8(param_1 + 0x115,0x2cbf7d2c,5,iVar2,param_4);
    if (iVar2 != 0) {
      return 0xfffffffe;
    }
    iVar2 = *(int *)(param_1 + 0x10);
  }
  if (iVar2 << 0x1a < 0) {
    iVar2 = FUN_0ca4eea8(param_1 + 0x11b,0x2cd1f1f0,2,iVar2,param_4);
    if (iVar2 != 0) {
      return 0xfffffffe;
    }
    iVar2 = *(int *)(param_1 + 0x10);
  }
  if (-1 < iVar2 << 0x19) {
    iVar2 = FUN_0c32a3c4(param_1 + 0xa8);
    iVar1 = FUN_0c32a2ec(param_1);
    if (iVar2 != iVar1) {
      iVar2 = FUN_0c32a3c4(param_1 + 0xa8);
      iVar1 = FUN_0c32a358(param_1);
      if (iVar2 != iVar1) {
        return 0xfffffffe;
      }
    }
  }
  return 0x200;
}


