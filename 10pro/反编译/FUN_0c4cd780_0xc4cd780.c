// FUN_0c4cd780 @ 0xc4cd780  (thumb)

int FUN_0c4cd780(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = iRam20114960;
  do {
    piVar1 = (int *)(iVar2 + 8);
    iVar2 = iVar2 + 0x14;
    if (*piVar1 == param_1) {
      return iVar3;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0xa2);
  return -1;
}


