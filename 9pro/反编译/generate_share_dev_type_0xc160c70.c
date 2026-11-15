// generate_share_dev_type @ 0xc160c70  (thumb)

uint generate_share_dev_type
               (undefined4 param_1,int *param_2,int *param_3,int param_4,int param_5,int *param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iStack_30;
  int aiStack_2c [2];
  
  *param_2 = 0;
  *param_3 = 0;
  for (iVar4 = 0; iVar4 < param_6[2]; iVar4 = iVar4 + 1) {
    if ((param_4 == *(int *)(*param_6 + iVar4 * 8)) &&
       (param_5 == *(int *)(*param_6 + iVar4 * 8 + 4))) {
      return 2;
    }
  }
  iVar4 = FUN_0c14e462(param_1,param_6,8,param_6 + 1,param_6[2] + 1);
  if (iVar4 == 0) {
    iVar5 = param_6[2];
    iVar4 = *param_6;
    param_6[2] = iVar5 + 1;
    *(int *)(iVar4 + iVar5 * 8) = param_4;
    uVar2 = FUN_0c14ae6c(param_1,param_5);
    *(undefined4 *)(iVar4 + iVar5 * 8 + 4) = uVar2;
    for (iVar4 = 0; iVar4 < *(int *)(param_4 + 0x20); iVar4 = iVar4 + 1) {
      piVar3 = (int *)(iVar4 * 0x14 + *(int *)(param_4 + 0x1c));
      if (param_5 == piVar3[4]) {
        if ((char)piVar3[2] == '\0') {
          *param_2 = param_4;
          *param_3 = (int)piVar3;
          return 0;
        }
        if (piVar3[3] == 0x7f) {
          *param_2 = param_4;
          *param_3 = (int)piVar3;
          return 0;
        }
        uVar1 = generate_share_dev_type
                          (param_1,param_2,param_3,
                           *(undefined4 *)(*(int *)(param_4 + 0x10) + *piVar3 * 8 + 4),piVar3[3],
                           param_6);
        return uVar1;
      }
    }
    iVar4 = 0;
    if (param_5 == 0x16) {
      uVar1 = 1;
    }
    else {
      for (; iVar4 < *(int *)(param_4 + 0x2c); iVar4 = iVar4 + 1) {
        iVar5 = generate_share_dev_type
                          (param_1,aiStack_2c,&iStack_30,
                           *(undefined4 *)
                            (*(int *)(param_4 + 0x10) +
                             *(int *)(*(int *)(param_4 + 0x28) + iVar4 * 4) * 8 + 4),param_5,param_6
                          );
        if (iVar5 == 3) {
          return 3;
        }
        if (iVar5 == -1) {
          return 0xffffffff;
        }
        if (iVar5 == 0) {
          if (*param_3 == 0) {
            *param_2 = aiStack_2c[0];
            *param_3 = iStack_30;
          }
          else if ((*param_2 != aiStack_2c[0]) ||
                  (*(int *)(iStack_30 + 0xc) != *(int *)(*param_3 + 0xc))) {
            *param_2 = 0;
            *param_3 = 0;
            return 3;
          }
        }
      }
      uVar1 = (uint)(*param_3 == 0);
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


