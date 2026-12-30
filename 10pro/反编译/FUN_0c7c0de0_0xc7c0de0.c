// FUN_0c7c0de0 @ 0xc7c0de0  (thumb)

undefined4 FUN_0c7c0de0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 uStack00000000;
  
  *(undefined4 *)(unaff_r7 + 0xc) = param_1;
  uStack00000000 = param_4;
  iVar1 = FUN_0c225414();
  if (iVar1 == 0) {
    FUN_0c225c68(*unaff_r8,unaff_r8[1],unaff_r7 + 0x18);
    uVar2 = charger_chg_proc_plot(*(int *)(unaff_r7 + 0x1c) + 1,0x36);
    func_0x0c4c8db0(uVar2,*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c));
    if (*(int *)(unaff_r7 + 0x10) != 0) {
      aod_alarm_cb();
    }
    if (*(int *)(unaff_r7 + 0x18) != 0) {
      aod_alarm_cb();
    }
    return uVar2;
  }
  uStack00000000 = 0x2cc8fed0;
  FUN_0c7c0044(3,0x2cc8fe9c,0x2cb48cec,0x25a);
  iVar1 = *(int *)(unaff_r7 + 0x10);
  *unaff_r6 = 0x2cc90334;
  if (iVar1 != 0) {
    aod_alarm_cb();
  }
  if (*(int *)(unaff_r7 + 0x18) != 0) {
    aod_alarm_cb();
  }
  return 0;
}


