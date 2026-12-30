// FUN_0c6f1704 @ 0xc6f1704  (thumb)

int FUN_0c6f1704(char *param_1,char param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcStack_1c;
  char *pcStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  
  iStack_c = 1;
  iStack_10 = 1;
  iStack_14 = 0;
  for (pcStack_18 = param_1; *pcStack_18 != '\0'; pcStack_18 = pcStack_18 + 1) {
    if (param_2 == *pcStack_18) {
      iStack_c = iStack_c + 1;
    }
  }
  iVar1 = FUN_0c6f2d78(iStack_c << 2);
  *param_3 = iVar1;
  pcStack_18 = param_1;
  if (*param_3 == 0) {
    FUN_0c12bd08(1);
  }
  for (; *pcStack_18 != '\0'; pcStack_18 = pcStack_18 + 1) {
    if (param_2 == *pcStack_18) {
      FUN_0c6f2da4(0x2cd8ab6c,0x2cd8ab64,0x2cd8ab5c,0x2cd8abc8,0x1d,iStack_10);
      iVar1 = *param_3;
      uVar2 = FUN_0c6f2d78(iStack_10);
      *(undefined4 *)(iVar1 + iStack_14 * 4) = uVar2;
      *(undefined1 *)(iStack_10 + -1 + *(int *)(iStack_14 * 4 + *param_3)) = 0;
      if (*(int *)(iStack_14 * 4 + *param_3) == 0) {
        FUN_0c12bd08(1);
      }
      iStack_10 = 0;
      iStack_14 = iStack_14 + 1;
    }
    iStack_10 = iStack_10 + 1;
  }
  FUN_0c6f2da4(0x2cd8ab98,0x2cd8ab64,0x2cd8ab5c,0x2cd8abc8,0x29,iStack_10);
  iVar1 = *param_3;
  uVar2 = FUN_0c6f2d78(iStack_10);
  *(undefined4 *)(iVar1 + iStack_14 * 4) = uVar2;
  *(undefined1 *)(iStack_10 + -1 + *(int *)(iStack_14 * 4 + *param_3)) = 0;
  if (*(int *)(iStack_14 * 4 + *param_3) == 0) {
    FUN_0c12bd08(1);
  }
  iStack_14 = 0;
  pcStack_1c = *(char **)*param_3;
  for (pcStack_18 = param_1; *pcStack_18 != '\0'; pcStack_18 = pcStack_18 + 1) {
    if ((param_2 == *pcStack_18) || (*pcStack_18 == '\0')) {
      *pcStack_1c = '\0';
      iStack_14 = iStack_14 + 1;
      pcStack_1c = *(char **)(iStack_14 * 4 + *param_3);
    }
    else {
      *pcStack_1c = *pcStack_18;
      pcStack_1c = pcStack_1c + 1;
    }
  }
  return iStack_c;
}


