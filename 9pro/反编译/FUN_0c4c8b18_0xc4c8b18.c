// FUN_0c4c8b18 @ 0xc4c8b18  (thumb)

undefined4
FUN_0c4c8b18(int *param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5,int param_6
            ,int param_7,int param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  
  if (param_1 == (int *)0x0) {
    iVar3 = FUN_0c4ca1c8(0x2c7affb0);
    if (iVar3 != 0) {
      draw_alipay_select_list(0x2c7b06e4);
      return 0xffffffff;
    }
    return 0xffffffff;
  }
  if (4 < param_2) {
    iVar3 = FUN_0c4ca1c8(0x2c7affb0);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    draw_alipay_select_list(0x2c7b0704,param_2);
    return 0xffffffff;
  }
  iVar3 = param_4;
  iVar1 = FUN_0c4c9e0c(*param_1);
  if (iVar1 == 0) {
    iVar3 = FUN_0c4ca1c8(0x2c7affb0);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    draw_alipay_select_list(0x2c7b0728);
    return 0xffffffff;
  }
  FUN_0c0ec354(param_1[1]);
  iVar4 = param_1[3];
  iVar1 = *(int *)(iVar4 + 4);
  iVar7 = *(int *)(iVar1 + 4);
  if (iVar4 != iVar1) {
    do {
      if ((((*(byte *)(iVar1 + 8) == param_2) && (param_4 == *(int *)(iVar1 + 0x10))) &&
          (param_6 == *(int *)(iVar1 + 0x18))) && (param_7 == *(int *)(iVar1 + 0x1c))) {
        iVar4 = FUN_0c06674e(*(undefined4 *)(iVar1 + 0xc),param_3,param_4,*(int *)(iVar1 + 0x1c),
                             iVar3);
        if ((iVar4 == 0) &&
           (iVar1 = FUN_0c06674e(*(undefined4 *)(iVar1 + 0x14),param_5,param_6), iVar1 == 0)) {
          activity_widget_create(param_1[1]);
          iVar3 = FUN_0c4ca1c8(0x2c7affb0);
          if (iVar3 == 0) {
            return 0;
          }
          draw_alipay_select_list(0x2c7b0750);
          return 0;
        }
        iVar4 = param_1[3];
      }
      bVar8 = iVar7 != iVar4;
      iVar1 = iVar7;
      iVar7 = *(int *)(iVar7 + 4);
    } while (bVar8);
  }
  activity_widget_create(param_1[1]);
  iVar3 = param_1[3];
  iVar1 = *(int *)(iVar3 + 4);
  if (iVar3 != iVar1) {
    uVar5 = 0;
    do {
      iVar1 = *(int *)(iVar1 + 4);
      uVar5 = uVar5 + 1;
    } while (iVar3 != iVar1);
    if (0x80 < uVar5) {
      iVar3 = FUN_0c4ca1c8(0x2c7affb0);
      if (iVar3 == 0) {
        return 0xffffffff;
      }
      draw_alipay_select_list(0x2c7b0774);
      return 0xffffffff;
    }
  }
  piVar2 = (int *)FUN_0c0e0aaa(1,0x28);
  if (piVar2 == (int *)0x0) {
    return 0xffffffff;
  }
  piVar2[7] = param_7;
  piVar2[8] = param_7;
  *(char *)(piVar2 + 2) = (char)param_2;
  if (param_4 == 0) {
joined_r0x0c4c8c24:
    if (param_6 == 0) {
LAB_0c4c8bc0:
      piVar2[9] = param_8;
      FUN_0c0ec354(param_1[1]);
      piVar6 = (int *)param_1[3];
      *piVar2 = *piVar6;
      piVar2[1] = (int)piVar6;
      *(int **)(*piVar6 + 4) = piVar2;
      *piVar6 = (int)piVar2;
      activity_widget_create(param_1[1]);
      FUN_0c4ce900(*(undefined2 *)(*param_1 + 0xe),0x2c7b0120,1,0);
      return 0;
    }
    iVar3 = hula_hoop(param_6);
    piVar2[5] = iVar3;
    if (iVar3 != 0) {
      func_0x0c4349f0(iVar3,param_5,param_6);
      piVar2[6] = param_6;
      goto LAB_0c4c8bc0;
    }
    if (piVar2[3] == 0) goto LAB_0c4c8c38;
    FUN_0c0e0aa0();
  }
  else {
    iVar3 = hula_hoop(param_4);
    piVar2[3] = iVar3;
    if (iVar3 != 0) {
      func_0x0c4349f0(iVar3,param_3,param_4);
      piVar2[4] = param_4;
      goto joined_r0x0c4c8c24;
    }
  }
  if (piVar2[5] != 0) {
    FUN_0c0e0aa0();
  }
LAB_0c4c8c38:
  FUN_0c0e0aa0(piVar2);
  return 0xffffffff;
}


