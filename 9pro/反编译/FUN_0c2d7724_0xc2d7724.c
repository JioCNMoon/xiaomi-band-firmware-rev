// FUN_0c2d7724 @ 0xc2d7724  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c2d7724(uint param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = 0;
  uVar1 = 0;
  while ((*(char *)(_FUN_0c2d7764 + iVar2 * 4 + 3) == '\0' ||
         (bVar3 = uVar1 != param_1, uVar1 = uVar1 + 1 & 0xff, bVar3))) {
    iVar2 = iVar2 + 1;
    if (iVar2 == 10) {
      FUN_0c06b0e8(4,0x2c6e28dd,0x2c68b4ac,0x2c6e4a3f,param_1);
      return 0;
    }
  }
  return iVar2 * 4 + 0x200d0562;
}


