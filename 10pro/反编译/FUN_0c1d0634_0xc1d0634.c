// FUN_0c1d0634 @ 0xc1d0634  (thumb)

undefined4 FUN_0c1d0634(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = param_2[2];
  if (0 < iVar1) {
    iVar4 = 0;
    piVar2 = (int *)(*param_2 + -4);
    do {
      piVar2 = piVar2 + 1;
      iVar4 = iVar4 + 1;
      if (*piVar2 == param_3) {
        return 0;
      }
    } while (iVar4 != iVar1);
  }
  iVar4 = iVar1 + 1;
  if (param_2[1] < iVar4) {
    iVar1 = FUN_0c1d05bc(param_1,param_2,4,param_2 + 1,iVar4);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    iVar1 = param_2[2];
    iVar4 = iVar1 + 1;
  }
  param_2[2] = iVar4;
  *(int *)(*param_2 + iVar1 * 4) = param_3;
  iVar1 = *(int *)(param_3 + 0x20);
  if (0 < iVar1) {
    iVar4 = 0;
    do {
      iVar5 = *(int *)(param_3 + 0x1c) + iVar4 * 0x14;
      if ((param_4 == 0) || (*(int *)(iVar5 + 0x10) != 0x16)) {
        iVar1 = param_2[5];
        if (0 < iVar1) {
          iVar6 = 0;
          iVar3 = 0;
          do {
            iVar3 = iVar3 + 1;
            if (*(int *)(param_2[3] + iVar6) == *(int *)(iVar5 + 0x10)) {
              *(undefined4 *)(param_2[3] + iVar6 + 8) = 0;
              iVar1 = *(int *)(param_3 + 0x20);
              goto LAB_0c1d06d2;
            }
            iVar6 = iVar6 + 0xc;
          } while (iVar3 != iVar1);
        }
        iVar3 = iVar1 + 1;
        if (param_2[4] < iVar3) {
          iVar1 = FUN_0c1d05bc(param_1,param_2 + 3,0xc,param_2 + 4,iVar3);
          if (iVar1 != 0) {
            return 0xffffffff;
          }
          iVar1 = param_2[5];
          iVar3 = iVar1 + 1;
        }
        param_2[5] = iVar3;
        iVar3 = param_2[3] + iVar1 * 0xc;
        *(undefined4 *)(param_2[3] + iVar1 * 0xc) = *(undefined4 *)(iVar5 + 0x10);
        if ((param_4 == 0) && (*(char *)(iVar5 + 8) == '\0')) {
          *(int *)(iVar3 + 8) = iVar5;
          iVar1 = *(int *)(param_3 + 0x20);
        }
        else {
          *(undefined4 *)(iVar3 + 8) = 0;
          iVar1 = *(int *)(param_3 + 0x20);
        }
      }
LAB_0c1d06d2:
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  if (0 < *(int *)(param_3 + 0x2c)) {
    iVar1 = 0;
    do {
      iVar4 = FUN_0c1d0634(param_1,param_2,
                           *(undefined4 *)
                            (*(int *)(param_3 + 0x10) +
                             *(int *)(*(int *)(param_3 + 0x28) + iVar1 * 4) * 8 + 4),1);
      iVar1 = iVar1 + 1;
      if (iVar4 != 0) {
        return 0xffffffff;
      }
    } while (iVar1 < *(int *)(param_3 + 0x2c));
  }
  return 0;
}


