// FUN_0c12623c @ 0xc12623c  (thumb)

undefined4 FUN_0c12623c(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  if (param_1 == (int *)0x0) {
    FUN_0c124180(0x2cb299a0,0x70,0,param_4,param_4);
  }
  else if ((char)param_1[4] == '\0') {
    uVar5 = param_1[1];
    if (uVar5 != param_2) {
      if (param_2 == 0) {
        iVar7 = *param_1;
        iVar1 = 0;
        uVar6 = param_2;
      }
      else {
        iVar1 = report_screen_on_count_power_event(param_2);
        if (iVar1 == 0) {
          return 0xfffffff4;
        }
        uVar2 = param_1[3];
        uVar6 = param_1[2] - uVar2;
        if (param_2 < uVar6) {
          uVar4 = uVar6 - param_2;
          if (uVar6 < uVar4) {
            uVar4 = uVar6;
          }
          uVar2 = uVar2 + uVar4;
          param_1[3] = uVar2;
          uVar6 = param_2;
        }
        iVar7 = *param_1;
        if (uVar5 != 0) {
          uVar4 = param_1[2] - uVar2;
          if (uVar6 <= uVar4) {
            uVar4 = uVar6;
          }
          iVar3 = uVar2 - uVar5 * (uVar2 / uVar5);
          uVar5 = uVar5 - iVar3;
          if (uVar4 <= uVar5) {
            uVar5 = uVar4;
          }
          func_0x0c4c8db0(iVar1,iVar3 + iVar7,uVar5);
          func_0x0c4c8db0(iVar1 + uVar5,iVar7,uVar4 - uVar5);
        }
      }
      aod_alarm_cb(iVar7);
      *param_1 = iVar1;
      param_1[1] = param_2;
      param_1[2] = uVar6;
      param_1[3] = 0;
    }
    return 0;
  }
  FUN_0c124180(0x2cb299a0,0x71,0);
  return 0xfffffff4;
}


