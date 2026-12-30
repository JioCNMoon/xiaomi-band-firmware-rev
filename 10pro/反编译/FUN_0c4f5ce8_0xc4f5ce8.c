// FUN_0c4f5ce8 @ 0xc4f5ce8  (thumb)

int FUN_0c4f5ce8(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = iRam2011710c;
  if (iRam2011710c != 0) {
    uVar2 = 0;
    do {
      if (*(int *)(iVar1 + 4) == param_1) {
        return iRam2011710c + 4 + (uVar2 & 0xffff) * 0x14;
      }
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x14;
    } while (uVar2 != 0xa3);
    iVar1 = 0;
  }
  return iVar1;
}


