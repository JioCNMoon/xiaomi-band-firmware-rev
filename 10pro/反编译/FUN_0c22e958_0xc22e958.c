// FUN_0c22e958 @ 0xc22e958  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c22e958(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1[0x1a] != 0) {
    if (param_1[0x19] == -4) {
      param_1[0x1a] = 0;
    }
    else {
      aod_alarm_cb();
      param_1[0x1a] = 0;
    }
  }
  if ((param_2 == 0) || (param_2 == -5)) {
    param_1[0x19] = param_2;
    if (param_3 == 0) {
      return;
    }
  }
  else {
    param_1[0x19] = param_2;
    *param_1 = 0;
    if (param_3 == 0) {
      return;
    }
    if (param_2 == -4) {
      return;
    }
  }
  uVar4 = param_1[6];
  iVar1 = func_0x0c4c85b0(uVar4);
  iVar2 = func_0x0c4c85b0(param_3);
  iVar1 = report_screen_on_count_power_event(iVar2 + iVar1 + 3);
  param_1[0x1a] = iVar1;
  if (iVar1 == 0) {
    param_1[0x19] = 0xfffffffc;
  }
  else {
    iVar2 = func_0x0c4c85b0(uVar4);
    iVar3 = func_0x0c4c85b0(param_3);
    FUN_0c12a8bc(iVar1,iVar2 + iVar3 + 3,_FUN_0c22e9ec,uVar4,0x2cb345fc,param_3);
  }
  return;
}


