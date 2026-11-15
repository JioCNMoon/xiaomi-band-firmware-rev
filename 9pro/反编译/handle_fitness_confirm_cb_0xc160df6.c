// handle_fitness_confirm_cb @ 0xc160df6  (thumb)

undefined4 handle_fitness_confirm_cb(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  for (iVar2 = 0; iVar2 < param_2[2]; iVar2 = iVar2 + 1) {
    if (*(int *)(*param_2 + iVar2 * 4) == param_3) goto LAB_0c160e32;
  }
  iVar2 = FUN_0c14e462(param_1,param_2,4,param_2 + 1,param_2[2] + 1);
  if (iVar2 == 0) {
    iVar2 = param_2[2];
    param_2[2] = iVar2 + 1;
    *(int *)(*param_2 + iVar2 * 4) = param_3;
    for (iVar2 = 0; iVar5 = 0, iVar2 < *(int *)(param_3 + 0x20); iVar2 = iVar2 + 1) {
      iVar5 = iVar2 * 0x14 + *(int *)(param_3 + 0x1c);
      if ((param_4 == 0) || (*(int *)(iVar5 + 0x10) != 0x16)) {
        for (iVar3 = 0; iVar3 < param_2[5]; iVar3 = iVar3 + 1) {
          if (*(int *)(iVar5 + 0x10) == *(int *)(param_2[3] + iVar3 * 0xc)) {
            *(undefined4 *)(param_2[3] + iVar3 * 0xc + 8) = 0;
            goto LAB_0c160ed2;
          }
        }
        iVar3 = FUN_0c14e462(param_1,param_2 + 3,0xc,param_2 + 4,param_2[5] + 1);
        if (iVar3 != 0) goto LAB_0c160e22;
        iVar4 = param_2[5] * 0xc;
        param_2[5] = param_2[5] + 1;
        iVar3 = param_2[3] + iVar4;
        *(undefined4 *)(param_2[3] + iVar4) = *(undefined4 *)(iVar5 + 0x10);
        if ((param_4 == 0) && (*(char *)(iVar5 + 8) == '\0')) {
          *(int *)(iVar3 + 8) = iVar5;
        }
        else {
          *(undefined4 *)(iVar3 + 8) = 0;
        }
      }
LAB_0c160ed2:
    }
    for (; iVar5 < *(int *)(param_3 + 0x2c); iVar5 = iVar5 + 1) {
      iVar2 = handle_fitness_confirm_cb
                        (param_1,param_2,
                         *(undefined4 *)
                          (*(int *)(param_3 + 0x10) +
                           *(int *)(*(int *)(param_3 + 0x28) + iVar5 * 4) * 8 + 4),1);
      if (iVar2 != 0) goto LAB_0c160e22;
    }
LAB_0c160e32:
    uVar1 = 0;
  }
  else {
LAB_0c160e22:
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


