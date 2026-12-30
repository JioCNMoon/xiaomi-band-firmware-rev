// FUN_0c4be598 @ 0xc4be598  (thumb)

int FUN_0c4be598(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = (iRam200ed944 / 1000000) % 100;
  iVar1 = (iRam200ed944 / 10000) % 100;
  if (iVar3 == 0) {
    iVar1 = 0;
  }
  else if (iVar1 != 0) {
    piVar4 = (int *)0x2c7aec9c;
    iVar2 = 0;
    do {
      if ((*piVar4 == iVar3) && (piVar4[1] == iVar1)) {
        return iVar2 * 0x10 + 0x2c7aec9c;
      }
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar2 != 0x1d);
    iVar1 = 0;
  }
  return iVar1;
}


