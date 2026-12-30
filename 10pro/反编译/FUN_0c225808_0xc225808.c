// FUN_0c225808 @ 0xc225808  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c225808(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 in_r3;
  int unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  
  uVar2 = unaff_r7[0xe];
  *(int *)unaff_r4 = unaff_r4;
  *(undefined4 *)(unaff_r4 + 0x6c) = uVar2;
  uVar2 = unaff_r7[0x10];
  *(undefined1 *)(unaff_r4 + 0x40) = in_r3;
  *(undefined4 *)(unaff_r4 + 0x68) = uVar2;
  iVar1 = FUN_0c1306b4();
  *(int *)(unaff_r4 + 0x44) = iVar1;
  if (iVar1 != 0) {
    iVar1 = report_screen_on_count_power_event(unaff_r8 + 1);
    *(int *)(unaff_r4 + 0x48) = iVar1;
    if (iVar1 != 0) {
      func_0x0c4c8db0(iVar1,*unaff_r7);
      *(undefined1 *)(iVar1 + unaff_r8) = 0;
      *(int *)(unaff_r4 + 0x4c) = unaff_r8;
      iVar1 = report_screen_on_count_power_event(unaff_r6 + 1);
      *(int *)(unaff_r4 + 0x50) = iVar1;
      if (iVar1 != 0) {
        func_0x0c4c8db0(iVar1,unaff_r7[0xb]);
        *(undefined1 *)(iVar1 + unaff_r6) = 0;
        uVar2 = unaff_r7[0xf];
        *(int *)(unaff_r4 + 0x54) = unaff_r6;
        iVar1 = FUN_0c2212ac(uVar2);
        if (iVar1 == 0) {
          return 0;
        }
        goto LAB_0c22587c;
      }
    }
  }
  iVar1 = -0xc;
LAB_0c22587c:
  FUN_0c225180();
  aod_alarm_cb();
  return iVar1;
}


