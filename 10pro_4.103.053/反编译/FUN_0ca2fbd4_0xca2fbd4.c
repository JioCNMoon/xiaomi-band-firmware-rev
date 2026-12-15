// FUN_0ca2fbd4 @ 0xca2fbd4  (thumb)

void FUN_0ca2fbd4(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x158);
  if (0 < iVar3) {
    iVar2 = *(int *)(param_1 + 0xfc);
    if ((iVar3 < iVar2) || (*(int *)(param_1 + 0x100) < iVar3)) {
      if (iRam200ee68c << 1 < 0) {
        FUN_0ca4ef40(6,0,0x2ccfa4bc,iVar3);
      }
      FUN_0ca2d04c(0x2ccfa4f8,0x1e);
      iVar2 = *(int *)(param_1 + 0xfc);
    }
    iVar3 = *(int *)(param_1 + 0x144) + (iVar3 - iVar2) * 8;
    bVar1 = *(byte *)(iVar3 + 2);
    if ((bVar1 & 0xf0) == 0x40) {
      *(byte *)(iVar3 + 2) = bVar1 & 0xf | 0x50;
      *(undefined4 *)(param_1 + 0x158) = 0xffffffff;
      return;
    }
  }
  return;
}


