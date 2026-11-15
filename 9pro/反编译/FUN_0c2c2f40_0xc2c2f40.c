//  @ 0xc2c2f40  (thumb)

void FUN_0c2c2f40(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam200cf900;
  if (iRam200cf900 != 0) {
    FUN_0c2c2f00();
    FUN_0c2c1c6c(1);
    uRam200cfd2c = 1;
    if (*(char *)(iVar1 + 0x10) == '\0') {
      if (iRam200cf900 != 0) {
        FUN_0c2c1f14();
      }
    }
    else if (iRam200cf900 != 0) {
      FUN_0c2c2a50();
    }
    iVar2 = iRam200cfe04;
    iVar1 = iRam200cf900;
    if (iRam200cf900 != 0) {
      *(byte *)(iRam200cfe04 + 0x14) = *(byte *)(iRam200cfe04 + 0x14) & 0xfe;
      func_0x0c1d86bc();
      func_0x0c1dbae8(iVar2);
      func_0x0c06b0e8(6,0x2c6d8dca,0x2c6e44b8,0x2c6d9ac8,*(undefined1 *)(iVar1 + 0x10));
      if (*(char *)(iVar1 + 0x10) == '\0') {
        FUN_0c2c0b04(iVar1);
      }
      func_0x0c472374(*(undefined4 *)(iVar1 + 0x40));
    }
  }
  return;
}


