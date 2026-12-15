// FUN_0c5f37f8 @ 0xc5f37f8  (thumb)

char * FUN_0c5f37f8(char *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    iVar7 = 0;
    do {
      iVar5 = *(int *)(iVar7 * 8 + 0x2cdc3ccc);
      iVar1 = func_0x0c5975d8(param_1);
      iVar2 = func_0x0c5975d8(iVar5);
      pcVar4 = param_1 + iVar1;
      pcVar3 = (char *)(iVar5 + iVar2);
      pcVar6 = pcVar4 + -iVar2;
      do {
        if ((param_1 == pcVar4) || (pcVar4 == pcVar6)) {
          return *(char **)(iVar7 * 8 + 0x2cdc3cd0);
        }
        pcVar4 = pcVar4 + -1;
        pcVar3 = pcVar3 + -1;
      } while (*pcVar4 == *pcVar3);
      iVar7 = iVar7 + 1;
    } while (iVar7 != 6);
  }
  return param_1;
}


