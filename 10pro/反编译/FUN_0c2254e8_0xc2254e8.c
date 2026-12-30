// FUN_0c2254e8 @ 0xc2254e8  (thumb)

int FUN_0c2254e8(void)

{
  int iVar1;
  int unaff_r7;
  int *unaff_r9;
  
  do {
    iVar1 = FUN_0c194a78(unaff_r7 + 4);
    if (iVar1 != 0) {
      iVar1 = -0x16;
      goto LAB_0c225540;
    }
    iVar1 = FUN_0c12afd0();
  } while (iVar1 != 0);
  iVar1 = FUN_0c194bfc();
  unaff_r9[1] = iVar1;
  iVar1 = report_screen_on_count_power_event(iVar1 + 1);
  *unaff_r9 = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar1 = FUN_0c12ba1c();
    if (iVar1 == 0) {
      iVar1 = FUN_0c194ad8(unaff_r7 + 4,*unaff_r9);
      if (iVar1 == 0) goto LAB_0c225540;
      iVar1 = -0x16;
    }
    else {
      iVar1 = -5;
    }
    aod_alarm_cb(*unaff_r9);
    *unaff_r9 = 0;
  }
LAB_0c225540:
  FUN_0c194808(unaff_r7 + 4);
  FUN_0c12aea0();
  aod_alarm_cb();
  return iVar1;
}


