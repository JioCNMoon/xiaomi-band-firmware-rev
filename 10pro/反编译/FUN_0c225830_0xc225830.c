// FUN_0c225830 @ 0xc225830  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c225830(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined1 unaff_r9;
  
  func_0x0c4c8db0(param_1,*unaff_r7);
  *(undefined1 *)(unaff_r5 + unaff_r8) = unaff_r9;
  *(int *)(unaff_r4 + 0x4c) = unaff_r8;
  iVar1 = report_screen_on_count_power_event(unaff_r6 + 1);
  *(int *)(unaff_r4 + 0x50) = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    func_0x0c4c8db0(iVar1,unaff_r7[0xb]);
    *(undefined1 *)(iVar1 + unaff_r6) = unaff_r9;
    uVar2 = unaff_r7[0xf];
    *(int *)(unaff_r4 + 0x54) = unaff_r6;
    iVar1 = FUN_0c2212ac(uVar2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  FUN_0c225180();
  aod_alarm_cb();
  return iVar1;
}


