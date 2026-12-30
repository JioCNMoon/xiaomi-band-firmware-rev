// FUN_0c2e9944 @ 0xc2e9944  (thumb)

void FUN_0c2e9944(void)

{
  int iVar1;
  byte in_r3;
  int unaff_r4;
  
  *(byte *)(unaff_r4 + 0x24d) = in_r3 & 0xfe;
  if ((in_r3 & 0xfe) == 0) {
    if (*(code **)(unaff_r4 + 0x254) != (code *)0x0) {
      (**(code **)(unaff_r4 + 0x254))();
    }
    iVar1 = FUN_0c3042a4(7);
    if (iVar1 != 0) {
      FUN_0c130d20(7,0x2cb52928,0x2ccfe69c);
    }
    aod_alarm_cb();
  }
  return;
}


