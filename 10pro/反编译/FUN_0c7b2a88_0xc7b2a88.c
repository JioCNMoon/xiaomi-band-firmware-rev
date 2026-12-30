// FUN_0c7b2a88 @ 0xc7b2a88  (thumb)

void FUN_0c7b2a88(void)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 *unaff_r4;
  int unaff_r6;
  undefined4 uVar2;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar3;
  
  if (*(char *)(unaff_r6 + unaff_r8 + -1) == '\0') {
    Ala_finalize(unaff_r7 + 0x10,*unaff_r4);
    unaff_r10 = *(undefined4 *)(unaff_r7 + 0x10);
    unaff_r11 = *(undefined4 *)(unaff_r7 + 0x14);
    uVar2 = extraout_r1_05;
  }
  else {
    uVar3 = report_screen_on_count_power_event(unaff_r8 + 1);
    uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar1 = (int)uVar3;
    if (iVar1 != 0) {
      func_0x0c4c8db0();
      *(undefined1 *)(iVar1 + unaff_r8) = 0;
      Ala_finalize(unaff_r7 + 0x10,*unaff_r4,iVar1);
      unaff_r10 = *(undefined4 *)(unaff_r7 + 0x10);
      unaff_r11 = *(undefined4 *)(unaff_r7 + 0x14);
      aod_alarm_cb(iVar1);
      uVar2 = extraout_r1;
    }
  }
  BLE_DISABLE_PROFILE_TIMEOUT
            (*unaff_r4,uVar2,*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24));
  BLE_DISABLE_PROFILE_TIMEOUT
            (*unaff_r4,extraout_r1_00,*(undefined4 *)(unaff_r7 + 0x20),
             *(undefined4 *)(unaff_r7 + 0x24));
  BLE_DISABLE_PROFILE_TIMEOUT
            (*unaff_r4,extraout_r1_01,*(undefined4 *)(unaff_r7 + 0x20),
             *(undefined4 *)(unaff_r7 + 0x24));
  iVar1 = FUN_0c7a0f64(*unaff_r4,extraout_r1_02,unaff_r10,unaff_r11);
  if (iVar1 < 0) {
    charger_fault_proc(unaff_r4[1],unaff_r4[2],300,0x2cc8ced8);
    uVar2 = extraout_r1_06;
  }
  else {
    iVar1 = charger_timer_start(unaff_r4[1],unaff_r4[2]);
    if (iVar1 == 1) {
      FUN_0c7a21a8(unaff_r4[1],unaff_r4[2],unaff_r7 + 0x20);
      uVar2 = extraout_r1_08;
    }
    else if (iVar1 == 0) {
      BLE_DISABLE_TIMEOUT(unaff_r7 + 0x50,*unaff_r4);
      BLE_DISABLE_PROFILE_TIMEOUT
                (*unaff_r4,extraout_r1_03,*(undefined4 *)(unaff_r7 + 0x50),
                 *(undefined4 *)(unaff_r7 + 0x54));
      FUN_0c7a21a8(unaff_r4[1],unaff_r4[2],unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x54);
      uVar2 = extraout_r1_04;
    }
    else {
      FUN_0c7b21a8(3,0x2cc8ce9c,0x2cc8cd74,0x187);
      uVar2 = extraout_r1_07;
    }
  }
  BleTurningOff(*unaff_r4,uVar2,*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24));
  uVar2 = unaff_r4[10];
  FUN_0c85a84c();
  FUN_0c85a814(uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
  }
  FUN_0c7b28d0();
  return;
}


