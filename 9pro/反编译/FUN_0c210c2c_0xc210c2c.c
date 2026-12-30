// FUN_0c210c2c @ 0xc210c2c  (thumb)

void FUN_0c210c2c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 in_r3;
  
  FUN_0c06b0e8(6,0x2c697d34,0x2c697b8a,0x2c6993e9,in_r3);
  if (iRam200ba2a0 == 0) {
    FUN_0c06b0e8(3,0x2c697c42,0x2c697b8a,0x2c6993e9,in_r3);
  }
  else {
    FUN_0c06b0e8(6,0x2c697d49,0x2c697b8a,0x2c6993e9,in_r3);
    FUN_0c210bc0();
    iVar1 = *(int *)(iRam200ba2a0 + 8);
    if ((iVar1 != 0) && ((int)((uint)*(ushort *)(iVar1 + 0x20) << 0x1a) < 0)) {
      FUN_0c1bef78(iVar1,0x20);
    }
    iVar1 = *(int *)(iRam200ba2a0 + 0x10);
    if ((iVar1 != 0) && ((int)((uint)*(ushort *)(iVar1 + 0x20) << 0x1a) < 0)) {
      FUN_0c1bef78(iVar1,0x20);
    }
    iVar1 = *(int *)(iRam200ba2a0 + 0xc);
    if (iVar1 != 0) {
      if ((int)((uint)*(ushort *)(iVar1 + 0x20) << 0x1a) < 0) {
        FUN_0c1bef78(iVar1,0x20);
      }
    }
    iVar1 = *(int *)(iRam200ba2a0 + 0x14);
    if ((iVar1 != 0) && ((int)((uint)*(ushort *)(iVar1 + 0x20) << 0x1a) < 0)) {
      FUN_0c1bef78(iVar1,0x20);
    }
    uVar2 = *(uint *)(iRam200ba2a0 + 0x30);
    uVar3 = *(uint *)(iRam200ba2a0 + 0x34);
    if (uVar3 != 0 || uVar3 < (5 < uVar2)) {
      dateYearDigit1(uVar2,uVar3,&UNK_0c290e11,uVar3 - (5 >= uVar2));
    }
  }
  return;
}


