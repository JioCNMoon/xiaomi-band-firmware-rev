// set_vertical_available @ 0xc3b7535  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_vertical_available(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = *(int *)(param_1 + 0x14) + -1;
  piVar5 = (int *)(param_2[4] + iVar2 * 0xc);
  if ((char)piVar5[2] != '\0') {
    iVar3 = *(int *)(param_2[4] + iVar2 * 0xc);
    iVar2 = param_2[2];
    iVar4 = piVar5[1] - iVar3;
    if (iVar4 <= param_2[3] - iVar2) {
      if (iVar4 < 1) {
LAB_0c3b75ae:
        *param_2 = _DAT_0c3b75c0;
        param_2[2] = iVar2 + iVar4;
        param_2[10] = *(undefined4 *)(param_1 + 4);
        return;
      }
      iVar2 = 0;
      while( true ) {
        iVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0x14))
                          (*(int **)(param_1 + 0xc),*(undefined1 *)(iVar3 + iVar2));
        iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x14))
                          (*(int **)(param_1 + 0xc),*(undefined1 *)(param_2[2] + iVar2));
        iVar2 = iVar2 + 1;
        if (iVar1 != iVar3) break;
        if (iVar4 == iVar2) {
          iVar2 = param_2[2];
          goto LAB_0c3b75ae;
        }
        iVar3 = *piVar5;
      }
    }
  }
  *param_2 = 0xfffffc1f;
  param_2[10] = 0;
  return;
}


