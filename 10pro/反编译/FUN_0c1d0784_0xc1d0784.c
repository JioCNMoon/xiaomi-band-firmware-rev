// FUN_0c1d0784 @ 0xc1d0784  (thumb)

uint FUN_0c1d0784(int param_1,int *param_2,int *param_3,int param_4,int param_5,int *param_6)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iStack_30;
  int aiStack_2c [2];
  
  iVar4 = 0;
  *param_2 = 0;
  *param_3 = 0;
  iVar3 = param_6[2];
  if (0 < iVar3) {
    do {
      if ((param_4 == *(int *)(*param_6 + iVar4 * 8)) &&
         (param_5 == *(int *)(*param_6 + 4 + iVar4 * 8))) {
        return 2;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != iVar3);
  }
  iVar4 = iVar3 + 1;
  if (param_6[1] < iVar4) {
    iVar3 = FUN_0c1d05bc(param_1,param_6,8,param_6 + 1,iVar4);
    if (iVar3 != 0) {
      return 0xffffffff;
    }
    iVar3 = param_6[2];
    iVar4 = iVar3 + 1;
  }
  param_6[2] = iVar4;
  iVar4 = *param_6;
  *(int *)(iVar4 + iVar3 * 8) = param_4;
  iVar4 = iVar4 + iVar3 * 8;
  if (param_5 < 0xd4) {
    *(int *)(iVar4 + 4) = param_5;
    iVar3 = *(int *)(param_4 + 0x20);
    if (0 < iVar3) goto LAB_0c1d0802;
  }
  else {
    piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_5 * 4);
    *piVar2 = *piVar2 + 1;
    *(int *)(iVar4 + 4) = param_5;
    iVar3 = *(int *)(param_4 + 0x20);
    if (iVar3 < 1) goto LAB_0c1d084a;
LAB_0c1d0802:
    iVar4 = 0;
    piVar2 = *(int **)(param_4 + 0x1c);
    do {
      iVar4 = iVar4 + 1;
      if (param_5 == piVar2[4]) {
        if ((char)piVar2[2] != '\0') {
          if (piVar2[3] != 0x7f) {
            uVar1 = FUN_0c1d0784(param_1,param_2,param_3,
                                 *(undefined4 *)(*(int *)(param_4 + 0x10) + *piVar2 * 8 + 4),
                                 piVar2[3],param_6);
            return uVar1;
          }
        }
        *param_2 = param_4;
        *param_3 = (int)piVar2;
        return 0;
      }
      piVar2 = piVar2 + 5;
    } while (iVar4 != iVar3);
  }
  if (param_5 == 0x16) {
    return 1;
  }
LAB_0c1d084a:
  if (0 < *(int *)(param_4 + 0x2c)) {
    iVar3 = 0;
    do {
      iVar4 = FUN_0c1d0784(param_1,&iStack_30,aiStack_2c,
                           *(undefined4 *)
                            (*(int *)(param_4 + 0x10) +
                             *(int *)(*(int *)(param_4 + 0x28) + iVar3 * 4) * 8 + 4),param_5,param_6
                          );
      iVar3 = iVar3 + 1;
      if (iVar4 == 3) {
        return 3;
      }
      if (iVar4 == -1) {
        return 0xffffffff;
      }
      if (iVar4 == 0) {
        if (*param_3 == 0) {
          *param_2 = iStack_30;
          *param_3 = aiStack_2c[0];
        }
        else if ((*param_2 != iStack_30) ||
                (*(int *)(aiStack_2c[0] + 0xc) != *(int *)(*param_3 + 0xc))) {
          *param_2 = 0;
          *param_3 = 0;
          return 3;
        }
      }
    } while (iVar3 < *(int *)(param_4 + 0x2c));
  }
  return (uint)(*param_3 == 0);
}


