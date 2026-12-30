// FUN_0c22ef88 @ 0xc22ef88  (thumb)

undefined4 FUN_0c22ef88(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x20);
  iVar1 = report_screen_on_count_power_event(iVar2 << 1);
  *(int *)(param_1 + 0x24) = iVar1;
  if (iVar1 == 0) {
    FUN_0c22e958(param_1,0xfffffffc,0x2cb4f760);
  }
  else {
    if (*(int *)(param_1 + 0x2c) != 0) {
      *(int *)(param_1 + 0x1c) = iVar2;
      return 0;
    }
    iVar2 = report_screen_on_count_power_event(iVar2);
    *(int *)(param_1 + 0x28) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x8c) = 0;
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined4 *)(param_1 + 0x94) = 0;
      iVar1 = FUN_0c22e134(param_1 + 0x6c,*(undefined4 *)(param_1 + 0x48),8,0x1f,8,
                           *(undefined4 *)(param_1 + 0x4c),0x2cb400c8,0x38);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x6c) = 0;
        *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x20);
        if (*(int *)(param_1 + 0x2c) != 0) {
          return 0;
        }
        *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x28);
        *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x20);
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x28);
        return 0;
      }
      aod_alarm_cb(*(undefined4 *)(param_1 + 0x28));
      iVar1 = *(int *)(param_1 + 0x24);
    }
    aod_alarm_cb(iVar1);
    FUN_0c22e958(param_1,0xfffffffc,0x2cb4f760);
  }
  return 0xffffffff;
}


