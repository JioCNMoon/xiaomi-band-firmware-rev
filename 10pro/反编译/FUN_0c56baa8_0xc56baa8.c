// FUN_0c56baa8 @ 0xc56baa8  (thumb)

void FUN_0c56baa8(int param_1)

{
  if (param_1 != 0) {
    if (iRam2011d114 != 0) {
      aod_alarm_cb();
      iRam2011d114 = 0;
      FUN_0c130d20(6,0x2cbda3cc,0x2cbda3c4,0x2cd37ba8);
    }
    return;
  }
  FUN_0c130d20(3,0x2cbda374,0x2cb8629c,0x2cd37ba8);
  return;
}


