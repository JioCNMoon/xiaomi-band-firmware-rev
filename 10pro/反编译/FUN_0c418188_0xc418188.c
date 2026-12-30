// FUN_0c418188 @ 0xc418188  (thumb)

void FUN_0c418188(void)

{
  int iVar1;
  
  iVar1 = report_screen_on_count_power_event(0x108);
  iRam2010e558 = iVar1;
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb8fab0,0x2cb8e884,0x2cd1c6b0);
  }
  else {
    *(undefined4 *)(iVar1 + 0x80) = 0x80;
    *(undefined4 *)(iVar1 + 0x104) = 0x80;
    func_0x0c4c8980(iVar1,0,0x80);
    func_0x0c4c8980(iVar1 + 0x84,0,0x80);
    FUN_0c130d20(4,0x2cb8fadc,0x2cb8e884,0x2cd1c6b0);
    iVar1 = FUN_0c6f1a28(iRam2010e558,iRam2010e558 + 0x80);
    if (iVar1 != 0) {
      FUN_0c130d20(4,0x2cb8fb04,0x2cb8e884,0x2cd1c6b0,iVar1);
    }
    iVar1 = FUN_0c6f19cc(iRam2010e558 + 0x84,iRam2010e558 + 0x104);
    if (iVar1 != 0) {
      FUN_0c130d20(4,0x2cb8fb38,0x2cb8e884,0x2cd1c6b0,iVar1);
    }
    FUN_0c130d20(4,0x2cb8fb68,0x2cb8e884,0x2cd1c6b0);
    iVar1 = iRam2010e558;
    FUN_0c130bd8(0x2010e4d8,iRam2010e558,*(undefined4 *)(iRam2010e558 + 0x80));
    FUN_0c130bd8(0x2010e458,iVar1 + 0x84,*(undefined4 *)(iVar1 + 0x104));
    uRam2010e454 = *(undefined4 *)(iVar1 + 0x80);
    uRam2010e450 = *(undefined4 *)(iVar1 + 0x104);
    FUN_0c130d20(4,0x2cb8fb8c,0x2cb8e884,0x2cd1c6b0,iVar1,uRam2010e454);
    FUN_0c130d20(4,0x2cb8fbd8,0x2cb8e884,0x2cd1c6b0,iRam2010e558 + 0x84,
                 *(undefined4 *)(iRam2010e558 + 0x104));
    FUN_0c130d20(4,0x2cb8fc28,0x2cb8e884,0x2cd1c6b0,0x2010e4d8,uRam2010e454);
    FUN_0c130d20(4,0x2cb8fc70,0x2cb8e884,0x2cd1c6b0,0x2010e458,uRam2010e450);
    if (iRam2010e558 != 0) {
      aod_alarm_cb();
      iRam2010e558 = 0;
    }
  }
  return;
}


