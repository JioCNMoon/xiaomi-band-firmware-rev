// padEnd @ 0xc28fa84  (thumb)

void padEnd(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = iRam200cea14;
  uVar2 = *(byte *)(param_1 + 8) & 0x7f;
  if (uVar2 - 9 < 3) {
    if (iRam200cea14 == 0) {
      func_0x0c06b0e8(4,0x2c6c523b,0x2c6c4ba2,0x2c6c62de);
    }
    else if (uVar2 == 9) {
      if (iRam200ce988 != 0) {
        *(byte *)(iRam200ce988 + 0x14) = *(byte *)(iRam200ce988 + 0x14) | 1;
      }
    }
    else if (uVar2 == 10) {
      uVar2 = func_0x0c1bbcc8(iRam200cea14);
      if ((int)uVar2 < 0) {
        uVar2 = -uVar2;
      }
      if ((uVar2 & 0xffff) % 0x110 == 1) {
        iVar1 = func_0x0c3bea48(iVar1);
        if (iVar1 == 0) {
          return;
        }
        iVar1 = *(int *)(iVar1 + 0x14);
        if (iVar1 == 0) {
          return;
        }
        func_0x0c06b0e8(6,0x2c6c5262,0x2c6c5256,0x2c6c62de,iVar1 + 8);
        FUN_0c28f98c(iVar1);
      }
      if (iRam200ce988 != 0) {
        *(byte *)(iRam200ce988 + 0x14) = *(byte *)(iRam200ce988 + 0x14) & 0xfe;
        func_0x0c1d86bc();
        func_0x0c1dbae8(iRam200ce988);
      }
    }
  }
  return;
}


