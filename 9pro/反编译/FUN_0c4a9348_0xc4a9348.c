// FUN_0c4a9348 @ 0xc4a9348  (thumb)

int FUN_0c4a9348(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  pcVar2 = (char *)0x2c7ab0eb;
  iVar4 = 0;
  do {
    pcVar2 = pcVar2 + 1;
    iVar1 = iVar4 + 1;
    if (param_1 < *pcVar2) {
      iVar3 = (int)*(char *)(iVar4 + 0x2c7ab0eb) + (int)*pcVar2;
      if (iVar3 != param_1 * 2 && iVar3 + param_1 * -2 < 0 == SBORROW4(iVar3,param_1 * 2)) {
        return iVar4;
      }
      return iVar1;
    }
    iVar4 = iVar1;
  } while (iVar1 != 7);
  return 7;
}


