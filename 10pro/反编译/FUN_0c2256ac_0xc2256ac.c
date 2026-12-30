// FUN_0c2256ac @ 0xc2256ac  (thumb)

int FUN_0c2256ac(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r5;
  int unaff_r7;
  
  if (param_1 == 0) {
    FUN_0c194c0c();
    FUN_0c130d20(6,0x2cb3ee30,0x2d0);
    uVar1 = report_screen_on_count_power_event(0x400);
    **(undefined4 **)(unaff_r7 + 0x40c) = uVar1;
    uVar1 = FUN_0c194c0c();
    iVar2 = FUN_0c197344(unaff_r7 + 0x10,uVar1);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cb3ee58,0x2d6,-iVar2);
    }
  }
  else {
    aod_alarm_cb();
    unaff_r5 = 0;
    iVar2 = -0x16;
    FUN_0c130d20(3,0x2cb3ee08,0x2cc);
  }
  aod_alarm_cb(unaff_r5);
  FUN_0c19705c(unaff_r7 + 0x10);
  FUN_0c18c208(unaff_r7 + 0x20);
  FUN_0c192514(unaff_r7 + 0x160);
  return iVar2;
}


