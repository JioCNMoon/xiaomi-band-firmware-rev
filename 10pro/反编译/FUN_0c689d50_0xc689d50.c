// FUN_0c689d50 @ 0xc689d50  (thumb)

void FUN_0c689d50(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar2 = param_2 + 1 + param_3[1];
  uVar3 = param_3[2];
  iVar4 = param_3[3];
  if (uVar3 < uVar2) {
    if (iVar4 != 0) {
      return;
    }
    if ((uVar3 != 0) || (uVar3 = 2, 2 < uVar2)) {
      do {
        uVar3 = uVar3 * 2;
      } while (uVar3 < uVar2);
    }
    iVar1 = power_event_report_callback(*param_3,uVar3);
    if (iVar1 == 0) {
      aod_alarm_cb(*param_3);
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 1;
      return;
    }
    iVar4 = param_3[3];
    *param_3 = iVar1;
    param_3[2] = uVar3;
  }
  if (iVar4 == 0) {
    func_0x0c4c8db0(*param_3 + param_3[1],param_1,param_2);
    *(undefined1 *)(*param_3 + param_2 + param_3[1]) = 0;
    param_3[1] = param_3[1] + param_2;
  }
  return;
}


