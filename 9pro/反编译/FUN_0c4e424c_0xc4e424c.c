//  @ 0xc4e424c  (thumb)

int FUN_0c4e424c(char *param_1,char param_2,int *param_3)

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
  iVar1 = func_0x0c4e4d94(iStack_c << 2);
  *param_3 = iVar1;
  pcStack_18 = param_1;
  if (*param_3 == 0) {
    func_0x0c06a344(1);
  }
  for (; *pcStack_18 != '\0'; pcStack_18 = pcStack_18 + 1) {
    if (param_2 == *pcStack_18) {
      func_0x0c4e4dc0(0x2c7bdc54,0x2c7bdc4c,0x2c7bdc44,0x2c7bdcb0,0x1d,iStack_10);
      iVar1 = *param_3;
      uVar2 = func_0x0c4e4d94(iStack_10);
      *(undefined4 *)(iVar1 + iStack_14 * 4) = uVar2;
      *(undefined1 *)(iStack_10 + *(int *)(iStack_14 * 4 + *param_3)) = 0;
      if (*(int *)(iStack_14 * 4 + *param_3) == 0) {
        func_0x0c06a344(1);
      }
      iStack_10 = 0;
      iStack_14 = iStack_14 + 1;
    }
    iStack_10 = iStack_10 + 1;
  }
  func_0x0c4e4dc0(0x2c7bdc80,0x2c7bdc4c,0x2c7bdc44,0x2c7bdcb0,0x29,iStack_10);
  iVar1 = *param_3;
  uVar2 = func_0x0c4e4d94(iStack_10);
  *(undefined4 *)(iVar1 + iStack_14 * 4) = uVar2;
  *(undefined1 *)(iStack_10 + *(int *)(iStack_14 * 4 + *param_3)) = 0;
  if (*(int *)(iStack_14 * 4 + *param_3) == 0) {
    func_0x0c06a344(1);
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


