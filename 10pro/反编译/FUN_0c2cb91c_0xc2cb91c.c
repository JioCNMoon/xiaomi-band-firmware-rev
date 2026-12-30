// FUN_0c2cb91c @ 0xc2cb91c  (thumb)

undefined4 FUN_0c2cb91c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  
  if (param_1[0x85] != 0) {
    aod_alarm_cb();
  }
  if (param_1[0x86] != 0) {
    aod_alarm_cb();
  }
  piVar6 = param_1 + 5;
  func_0x0c4c8980(piVar6,0,0x208);
  iVar5 = 0;
  while( true ) {
    iVar1 = (**(code **)(*param_1 + 8))(param_1[2],piVar6,0x200,*(code **)(*param_1 + 8),param_4);
    iVar5 = iVar5 + 1;
    if (iVar1 != 0x200) {
      if (iVar1 == 0) {
        return 1;
      }
      goto LAB_0c2cb99c;
    }
    if ((char)param_1[5] != '\0') break;
    if ((-1 < param_1[4] << 0x1c) && (iVar5 != 1)) {
      return 1;
    }
  }
  iVar1 = FUN_0c2cb8ac(param_1);
  if (iVar1 == 0) {
    return 1;
  }
  if (iVar1 != 0x200) {
LAB_0c2cb99c:
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    goto LAB_0c2cb9d2;
  }
  cVar4 = (char)param_1[0x2c];
  if (cVar4 == 'K') {
    uVar3 = FUN_0c2ccc0c(param_1 + 0x24);
    uVar7 = uVar3 >> 9;
    if ((uVar3 & 0x1ff) == 0) {
      iVar5 = report_screen_on_count_power_event(uVar7 << 9);
      param_1[0x86] = iVar5;
      if (iVar5 == 0) {
        return 0xffffffff;
      }
      if (uVar7 != 0) goto LAB_0c2cba08;
    }
    else {
      uVar7 = uVar7 + 1;
      if (uVar7 == 0x800000) goto LAB_0c2cbabe;
      iVar5 = report_screen_on_count_power_event(uVar7 * 0x200);
      param_1[0x86] = iVar5;
      if (iVar5 == 0) {
        return 0xffffffff;
      }
LAB_0c2cba08:
      uVar3 = 0;
      do {
        iVar1 = (**(code **)(*param_1 + 8))(param_1[2],iVar5,0x200);
        uVar3 = uVar3 + 1;
        iVar5 = iVar5 + 0x200;
        if (iVar1 != 0x200) goto LAB_0c2cb99c;
      } while (uVar3 < uVar7);
    }
    iVar5 = 0;
    do {
      iVar1 = (**(code **)(*param_1 + 8))(param_1[2],piVar6,0x200);
      iVar5 = iVar5 + 1;
      if (iVar1 != 0x200) goto LAB_0c2cb99c;
      if ((char)param_1[5] != '\0') {
        iVar1 = FUN_0c2cb8ac(param_1);
        if (iVar1 != 0x200) goto LAB_0c2cb99c;
        cVar4 = (char)param_1[0x2c];
        goto LAB_0c2cb98e;
      }
    } while ((param_1[4] << 0x1c < 0) || (iVar5 == 1));
    goto LAB_0c2cb9d2;
  }
LAB_0c2cb98e:
  if (cVar4 != 'L') {
    return 0;
  }
  uVar3 = FUN_0c2ccc0c(param_1 + 0x24);
  uVar7 = uVar3 >> 9;
  if ((uVar3 & 0x1ff) == 0) {
    iVar5 = report_screen_on_count_power_event(uVar7 << 9);
    param_1[0x85] = iVar5;
    if (iVar5 == 0) {
      return 0xffffffff;
    }
    if (uVar7 != 0) goto LAB_0c2cba5a;
  }
  else {
    uVar7 = uVar7 + 1;
    if (uVar7 == 0x800000) {
LAB_0c2cbabe:
      puVar2 = (undefined4 *)FUN_0c1245bc();
      *puVar2 = 7;
      return 0xffffffff;
    }
    iVar5 = report_screen_on_count_power_event(uVar7 * 0x200);
    param_1[0x85] = iVar5;
    if (iVar5 == 0) {
      return 0xffffffff;
    }
LAB_0c2cba5a:
    uVar3 = 0;
    do {
      iVar1 = (**(code **)(*param_1 + 8))(param_1[2],iVar5,0x200);
      uVar3 = uVar3 + 1;
      iVar5 = iVar5 + 0x200;
      if (iVar1 != 0x200) goto LAB_0c2cb99c;
    } while (uVar3 < uVar7);
  }
  iVar5 = 0;
  do {
    iVar1 = (**(code **)(*param_1 + 8))(param_1[2],piVar6,0x200);
    iVar5 = iVar5 + 1;
    if (iVar1 != 0x200) goto LAB_0c2cb99c;
    if ((char)param_1[5] != '\0') {
      iVar1 = FUN_0c2cb8ac(param_1);
      if (iVar1 == 0x200) {
        return 0;
      }
      goto LAB_0c2cb99c;
    }
  } while ((param_1[4] << 0x1c < 0) || (iVar5 == 1));
LAB_0c2cb9d2:
  puVar2 = (undefined4 *)FUN_0c1245bc();
  *puVar2 = 0x16;
  return 0xffffffff;
}


