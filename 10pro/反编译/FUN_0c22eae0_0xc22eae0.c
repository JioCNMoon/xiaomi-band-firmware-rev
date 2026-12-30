// FUN_0c22eae0 @ 0xc22eae0  (thumb)

undefined4
FUN_0c22eae0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (param_1[7] == 0) {
    iVar6 = param_1[8];
    iVar5 = report_screen_on_count_power_event(iVar6);
    param_1[9] = iVar5;
    iVar2 = report_screen_on_count_power_event(iVar6 << 1);
    param_1[10] = iVar2;
    if ((iVar5 == 0) || (iVar2 == 0)) {
      aod_alarm_cb();
      aod_alarm_cb(iVar5);
      FUN_0c22e958(param_1,0xfffffffc,0x2cb4f760);
    }
    else {
      param_1[0x23] = 0;
      param_1[0x24] = 0;
      param_1[0x1b] = 0;
      param_1[0x1c] = 0;
      param_1[7] = iVar6;
      param_1[0x25] = 0;
      iVar5 = FUN_0c22fc38(param_1 + 0x1b,0x1f,0x2cb400c8,0x38);
      if (iVar5 == 0) goto LAB_0c22eaf0;
      aod_alarm_cb(param_1[10]);
      aod_alarm_cb(param_1[9]);
      param_1[7] = 0;
      FUN_0c22e958(param_1,0xfffffffc,0x2cb4f760);
    }
LAB_0c22eb84:
    uVar1 = 0xffffffff;
  }
  else {
LAB_0c22eaf0:
    uVar4 = param_1[0x1c];
    if (uVar4 < 2) {
      iVar5 = FUN_0c22e9f4(param_1);
      if (iVar5 == -1) goto LAB_0c22eb84;
      uVar4 = param_1[0x1c];
      if (uVar4 != 0) {
        if (uVar4 != 1) goto LAB_0c22eaf6;
        iVar5 = param_1[0xb];
        if (iVar5 == 0) goto LAB_0c22eb1e;
        uVar1 = param_1[10];
        pcVar3 = (char *)param_1[0x1b];
        param_1[1] = uVar1;
        goto LAB_0c22eb06;
      }
    }
    else {
LAB_0c22eaf6:
      pcVar3 = (char *)param_1[0x1b];
      if ((*pcVar3 == '\x1f') && (pcVar3[1] == -0x75)) {
        FUN_0c22fa80(param_1 + 0x1b);
        param_1[0xb] = 0;
        param_1[0xc] = 2;
      }
      else {
        iVar5 = param_1[0xb];
        if (iVar5 == 0) {
LAB_0c22eb1e:
          param_1[0x1c] = 0;
          param_1[0x10] = 1;
          *param_1 = 0;
        }
        else {
          uVar1 = param_1[10];
          param_1[1] = uVar1;
LAB_0c22eb06:
          func_0x0c4c8db0(uVar1,pcVar3,uVar4,iVar5,param_4);
          param_1[0xb] = 1;
          *param_1 = param_1[0x1c];
          param_1[0x1c] = 0;
          param_1[0xc] = 1;
        }
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}


