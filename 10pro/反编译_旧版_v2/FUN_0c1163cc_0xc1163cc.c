// FUN_0c1163cc @ 0xc1163cc  (FUN_0c3a2658)

void FUN_0c1163cc(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x150);
  if (0 < iVar3) {
    iVar2 = *(int *)(param_1 + 0xf4);
    if ((iVar3 < iVar2) || (*(int *)(param_1 + 0xf8) < iVar3)) {
      if (iRam200c8568 << 1 < 0) {
        func_0x0c130d20(6,0x2cb2766c,iVar3);
      }
      func_0x0c114418(0x2cb276a8,0x1e);
      iVar2 = *(int *)(param_1 + 0xf4);
    }
    iVar3 = *(int *)(param_1 + 0x13c) + (iVar3 - iVar2) * 8;
    bVar1 = *(byte *)(iVar3 + 2);
    if ((bVar1 & 0xf0) == 0x40) {
      *(byte *)(iVar3 + 2) = bVar1 & 0xf | 0x50;
      *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
      return;
    }
  }
  return;
}


