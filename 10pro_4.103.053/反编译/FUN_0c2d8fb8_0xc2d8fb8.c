// FUN_0c2d8fb8 @ 0xc2d8fb8  (thumb)

int FUN_0c2d8fb8(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  
  iVar3 = *param_2;
  if (*param_1 == 0) {
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    return -iVar3;
  }
  if (iVar3 != 0) {
    pcVar5 = (char *)(*param_1 + -1);
    puVar4 = (undefined1 *)(iVar3 + -1);
    do {
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar5;
      iVar3 = FUN_0ca3e1cc(cVar1);
      puVar4 = puVar4 + 1;
      iVar2 = FUN_0ca3e1cc(*puVar4);
      if (iVar3 - iVar2 != 0) {
        return iVar3 - iVar2;
      }
    } while (cVar1 != '\0');
    return 0;
  }
  return 1;
}


