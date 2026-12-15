// set_vertical_available @ 0xc3b74d5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_vertical_available(int param_1,undefined4 *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  
  iVar3 = *(int *)(param_1 + 0x14) + -1;
  iVar1 = param_2[4] + iVar3 * 0xc;
  if (*(char *)(iVar1 + 8) != '\0') {
    iVar3 = *(int *)(param_2[4] + iVar3 * 0xc);
    iVar6 = param_2[2];
    iVar1 = *(int *)(iVar1 + 4) - iVar3;
    if (iVar1 <= param_2[3] - iVar6) {
      if (0 < iVar1) {
        pcVar4 = (char *)(iVar3 + -1);
        pcVar2 = (char *)(iVar6 + -1);
        pcVar5 = pcVar4 + iVar1;
        do {
          pcVar4 = pcVar4 + 1;
          pcVar2 = pcVar2 + 1;
          if (*pcVar4 != *pcVar2) goto LAB_0c3b74ea;
        } while (pcVar4 != pcVar5);
      }
      *param_2 = _DAT_0c3b7530;
      param_2[2] = iVar6 + iVar1;
      param_2[10] = *(undefined4 *)(param_1 + 4);
      return;
    }
  }
LAB_0c3b74ea:
  *param_2 = 0xfffffc1f;
  param_2[10] = 0;
  return;
}


