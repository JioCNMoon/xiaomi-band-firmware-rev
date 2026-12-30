// FUN_0c2e9950 @ 0xc2e9950  (thumb)

void FUN_0c2e9950(void)

{
  int iVar1;
  int unaff_r4;
  
  if (*(code **)(unaff_r4 + 0x254) != (code *)0x0) {
    (**(code **)(unaff_r4 + 0x254))();
  }
  iVar1 = FUN_0c3042a4(7);
  if (iVar1 != 0) {
    FUN_0c130d20(7,0x2cb52928,0x2ccfe69c);
  }
  aod_alarm_cb();
  return;
}


