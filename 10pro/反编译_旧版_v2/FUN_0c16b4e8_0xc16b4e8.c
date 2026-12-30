// FUN_0c16b4e8 @ 0xc16b4e8  (FUN_0c3a2658)

int FUN_0c16b4e8(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  pcVar1 = (char *)0x2ccda351;
  iVar4 = 0;
  do {
    pcVar1 = pcVar1 + 1;
    iVar3 = iVar4 + 1;
    if (param_1 < *pcVar1) {
      iVar2 = (int)*(char *)(iVar4 + 0x2ccda351) + (int)*(char *)(iVar4 + 0x2ccda352);
      if (iVar2 == param_1 * 2 || iVar2 + param_1 * -2 < 0 != SBORROW4(iVar2,param_1 * 2)) {
        return iVar3;
      }
      return iVar4;
    }
    iVar4 = iVar3;
  } while (iVar3 != 7);
  return 7;
}


