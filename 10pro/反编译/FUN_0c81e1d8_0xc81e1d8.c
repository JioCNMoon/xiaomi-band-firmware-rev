// FUN_0c81e1d8 @ 0xc81e1d8  (thumb)

undefined4 FUN_0c81e1d8(void)

{
  undefined4 uVar1;
  int unaff_r5;
  
  uVar1 = FUN_0c800674();
  if (*(int *)(unaff_r5 + 0x74) != 0) {
    aod_alarm_cb(*(int *)(unaff_r5 + 0x74));
  }
  *(undefined4 *)(unaff_r5 + 0x74) = uVar1;
  *(uint *)(unaff_r5 + 0x2c) = *(uint *)(unaff_r5 + 0x2c) | 0x1000;
  return 1;
}


