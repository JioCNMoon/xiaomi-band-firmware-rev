// FUN_0ca2e130 @ 0xca2e130  (thumb)

undefined1 FUN_0ca2e130(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar1 = *(int *)(param_1 + 0xfc);
  if ((param_2 < iVar1) || (*(int *)(param_1 + 0x100) < param_2)) {
    if (iRam200ee68c << 1 < 0) {
      FUN_0ca4ef40(6,0,0x2ccfa470,param_2);
    }
    FUN_0ca2d04c(0x2ccfa444,0x1a);
    iVar1 = *(int *)(param_1 + 0xfc);
  }
  iVar2 = *(int *)(param_1 + 0x150);
  iVar1 = iVar2 * (param_2 - iVar1) + *(int *)(param_1 + 0x148);
  if (0 < iVar2) {
    pcVar3 = (char *)(iVar1 + -1);
    do {
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 != '\0') {
        return 1;
      }
    } while ((char *)(iVar1 + iVar2 + -1) != pcVar3);
    return 0;
  }
  return 0;
}


