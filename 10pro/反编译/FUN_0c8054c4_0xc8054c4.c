// FUN_0c8054c4 @ 0xc8054c4  (thumb)

void FUN_0c8054c4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  iVar2 = *(int *)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 8);
  uVar5 = param_4;
  if (iVar2 < *(int *)(param_1 + 0x10)) {
    iVar2 = iVar2 << 4;
    iVar1 = iVar3;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x10) + 0x10;
    *(int *)(param_1 + 0x10) = iVar1;
    if (iVar3 == param_1 + 0x38) {
      iVar1 = report_screen_on_count_power_event(iVar1 * 0x10);
      iVar2 = iVar2 << 4;
      *(int *)(param_1 + 8) = iVar1;
      func_0x0c4c8db0(iVar1,iVar3,iVar2);
    }
    else {
      iVar1 = power_event_report_callback(iVar3);
      iVar2 = *(int *)(param_1 + 0xc) << 4;
      *(int *)(param_1 + 8) = iVar1;
    }
  }
  *(undefined4 *)(iVar1 + iVar2) = param_2;
  iVar2 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0xc);
  uVar4 = common_settings_ecb(*(undefined4 *)(param_1 + 0x28),iVar2,param_3,param_4,uVar5);
  *(undefined8 *)(iVar2 + iVar3 * 0x10 + 8) = uVar4;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  return;
}


