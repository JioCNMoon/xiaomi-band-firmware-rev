// FUN_0c491f30 @ 0xc491f30  (thumb)

void FUN_0c491f30(void)

{
  int iVar1;
  
  FUN_0c491ab4(uRam20111fc0);
  iVar1 = FUN_0c31afe0(0x2cb7af74,0xffffffff);
  uRam20111fe4 = iVar1 == 1;
  if ((bool)uRam20111fe4) {
    iVar1 = func_0x0c4c81c0(*(undefined4 *)(iRam20111fe8 + 0x14),1);
    if (iVar1 == 0) {
      func_0x0c4c8960(*(undefined4 *)(iRam20111fe8 + 0x14),1);
      func_0x0c4c8ef0(*(undefined4 *)(iRam20111fe8 + 0x18),*(undefined4 *)(iRam20111fe8 + 0x10),0xe,
                      0,8);
      return;
    }
  }
  else {
    iVar1 = func_0x0c4c81c0(*(undefined4 *)(iRam20111fe8 + 0x14),1);
    if (iVar1 != 0) {
      func_0x0c4c91b0(*(undefined4 *)(iRam20111fe8 + 0x14),1);
      func_0x0c4c8ef0(*(undefined4 *)(iRam20111fe8 + 0x18),*(undefined4 *)(iRam20111fe8 + 0x14),0xe,
                      0,8);
      return;
    }
  }
  return;
}


