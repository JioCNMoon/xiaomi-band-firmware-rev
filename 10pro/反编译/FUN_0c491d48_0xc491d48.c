// FUN_0c491d48 @ 0xc491d48  (thumb)

void FUN_0c491d48(void)

{
  int iVar1;
  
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


