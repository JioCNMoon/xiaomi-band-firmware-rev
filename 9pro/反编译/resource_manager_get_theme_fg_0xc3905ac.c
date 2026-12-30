// resource_manager_get_theme_fg @ 0xc3905ac  (thumb)

void resource_manager_get_theme_fg(int *param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  
  iVar7 = -0x49249249;
  iVar6 = *param_1;
  iVar5 = param_1[1];
  iVar3 = iVar5 - iVar6 >> 2;
  uVar4 = iVar3 * -0x49249249;
  if (uVar4 < param_2) {
    iVar1 = param_1[2];
    uVar4 = param_2 + iVar3 * 0x49249249;
    if ((uint)((iVar1 - iVar5 >> 2) * -0x49249249) < uVar4) {
      if (0x9249249 < param_2) {
        iVar7 = 0xc390625;
        uVar8 = FUN_0c064b80();
        param_2 = (uint)((ulonglong)uVar8 >> 0x20);
        iVar1 = (int)uVar8;
      }
      if ((uint)(iVar1 - iVar6) < 0x7fffffd5) {
        uVar2 = iVar7 * (iVar1 - iVar6 >> 2) * 2;
        if (param_2 < uVar2) {
          param_2 = uVar2;
        }
      }
      else {
        param_2 = 0x9249249;
      }
      bt_drv_reg_op_set_sleep_duration(&iStack_2c,param_2);
      for (iVar3 = iStack_24; iStack_24 + uVar4 * 0x1c != iVar3; iVar3 = iVar3 + 0x1c) {
        if (iVar3 != 0) {
          iVar3 = func_0x0c4349c0(iVar3,0,0x1c);
        }
      }
      iStack_24 = ((uVar4 * 0x1c >> 2) * 0x36db6db7 & 0x3fffffff) * 0x1c + iStack_24;
      FUN_0c187582(param_1,&iStack_2c);
      for (; iStack_28 != iStack_24; iStack_24 = iStack_24 + -0x1c) {
      }
      if (iStack_2c != 0) {
        FUN_0c4908d4(iStack_2c,iStack_20 - iStack_2c);
      }
    }
    else {
      for (iVar3 = iVar5; iVar5 + uVar4 * 0x1c != iVar3; iVar3 = iVar3 + 0x1c) {
        if (iVar3 != 0) {
          iVar3 = func_0x0c4349c0(iVar3,0,0x1c);
        }
      }
      param_1[1] = ((uVar4 * 0x1c >> 2) * 0x36db6db7 & 0x3fffffff) * 0x1c + iVar5;
    }
  }
  else {
    if (param_2 < uVar4) {
      param_4 = param_2 * 0x1c + iVar6;
    }
    if (param_2 < uVar4) {
      param_1[1] = param_4;
    }
  }
  return;
}


