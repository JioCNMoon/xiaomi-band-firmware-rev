// FUN_0cb3227c @ 0xcb3227c  (thumb)

undefined4 FUN_0cb3227c(int *param_1,int *param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  char *pcStack_20;
  uint uStack_1c;
  
  iVar4 = *param_2;
  pcVar2 = (char *)(iVar4 + param_1[6]);
  iVar1 = param_2[1];
  uStack_1c = param_1[3];
  if (uStack_1c != 0) {
    if ((*(char *)((int)param_1 + 0x13) != '\0') &&
       (*(undefined1 *)((int)param_1 + 0x13) = 0, *(char *)(iVar4 + param_1[6]) == '\n')) {
      pcVar2 = pcVar2 + 1;
      param_1[6] = (int)pcVar2 - iVar4;
      param_1[7] = (int)pcVar2 - iVar4;
    }
    uVar3 = (iVar1 + iVar4) - (int)pcVar2;
    pcStack_20 = pcVar2;
    if (uVar3 <= uStack_1c) {
      uStack_1c = uVar3;
      iVar1 = (*(code *)param_1[0x16])(param_1[0xe],&pcStack_20);
      if (iVar1 != 0) {
        param_1[3] = param_1[3] - uVar3;
        iVar1 = param_2[1];
        param_1[6] = iVar1;
        param_1[7] = iVar1;
        return 0;
      }
      *(undefined1 *)(param_1 + 4) = 0;
      return 1;
    }
    iVar1 = (*(code *)param_1[0x16])(param_1[0xe],&pcStack_20);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 4) = 0;
      return 1;
    }
    pcVar2 = pcVar2 + param_1[3];
    param_1[3] = 0;
    param_1[6] = (int)pcVar2 - iVar4;
    param_1[7] = (int)pcVar2 - iVar4;
  }
  if (*pcVar2 == '\r') {
    *(undefined1 *)((int)param_1 + 0x13) = 1;
  }
  else if (*pcVar2 != '\n') {
    pcStack_20 = pcRam2ce98dd0;
    uStack_1c = uRam2ce98dd4;
    (*(code *)((undefined4 *)*param_1)[1])(*(undefined4 *)*param_1,4,0x2ce98d3c,0x2ce98ae0);
    (*(code *)param_1[0xf])(param_1[0xe],&pcStack_20);
    *(undefined1 *)(param_1 + 4) = 0;
    return 1;
  }
  param_1[6] = (int)(pcVar2 + (1 - iVar4));
  param_1[7] = (int)(pcVar2 + (1 - iVar4));
  *(undefined1 *)(param_1 + 4) = 7;
  return 1;
}


