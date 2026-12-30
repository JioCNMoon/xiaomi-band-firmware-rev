// FUN_0c225ff0 @ 0xc225ff0  (thumb)

int FUN_0c225ff0(int param_1)

{
  int iVar1;
  int unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  code *unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  
  do {
    if (param_1 == 0) {
      param_1 = 0;
      iVar1 = -0xc;
LAB_0c225ee2:
      aod_alarm_cb(param_1);
      aod_alarm_cb(unaff_r5);
      *(undefined4 *)(unaff_r8 + 0xc) = 0;
      *(undefined4 *)(unaff_r8 + 0x18) = 0;
      if (*unaff_r11 != 0) {
        FUN_0c2dc344(*unaff_r11,*(undefined4 *)(unaff_r7 + 8));
      }
      return iVar1;
    }
    iVar1 = FUN_0c2dc41c(*(undefined4 *)(unaff_r7 + 8),param_1,unaff_r7 + 0xc);
    *(undefined1 *)(param_1 + *(int *)(unaff_r7 + 0xc)) = unaff_r6;
    if ((iVar1 != 0) ||
       (iVar1 = FUN_0c2dc4a4(*(undefined4 *)(unaff_r7 + 8),0,unaff_r7 + 0x10), iVar1 != 0))
    goto LAB_0c225ee2;
    unaff_r5 = report_screen_on_count_power_event(*(int *)(unaff_r7 + 0x10) + 1);
    if (unaff_r5 == 0) {
      unaff_r5 = 0;
      iVar1 = -0xc;
      goto LAB_0c225ee2;
    }
    iVar1 = FUN_0c2dc4a4(*(undefined4 *)(unaff_r7 + 8),unaff_r5,unaff_r7 + 0x10);
    if (iVar1 != 0) goto LAB_0c225ee2;
    *(int *)(unaff_r7 + 0x18) = unaff_r5;
    *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x10);
    *(undefined1 *)(unaff_r5 + *(int *)(unaff_r7 + 0x10)) = 0;
    (*unaff_r9)(0,param_1,*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c));
    aod_alarm_cb(param_1);
    aod_alarm_cb(unaff_r5);
    FUN_0c2dc3f4(*(undefined4 *)(unaff_r7 + 8));
    iVar1 = FUN_0c2dc3dc(*(undefined4 *)(unaff_r7 + 8));
    if (iVar1 == 0) {
      FUN_0c2dc344(*unaff_r11,*(undefined4 *)(unaff_r7 + 8));
      return unaff_r10;
    }
    iVar1 = FUN_0c2dc41c(*(undefined4 *)(unaff_r7 + 8),0,unaff_r7 + 0xc);
    if (iVar1 != 0) goto LAB_0c225ee2;
    param_1 = report_screen_on_count_power_event(*(int *)(unaff_r7 + 0xc) + 1);
    unaff_r6 = 0;
  } while( true );
}


