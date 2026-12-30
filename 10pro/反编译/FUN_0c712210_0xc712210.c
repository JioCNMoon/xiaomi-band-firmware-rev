// FUN_0c712210 @ 0xc712210  (thumb)

void FUN_0c712210(void)

{
  int in_r3;
  int unaff_r4;
  
  if (*(int *)(in_r3 + 0x14) != 0) {
    FUN_0c5f9cf0();
    in_r3 = *(int *)(unaff_r4 + 0x28);
  }
  FUN_0c5f9cf0(in_r3);
  *(undefined4 *)(unaff_r4 + 0x28) = 0;
  if (*(int *)(unaff_r4 + 0x2c) != 0) {
    FUN_0c5f9cf0();
    *(undefined4 *)(unaff_r4 + 0x2c) = 0;
  }
  FUN_0c711e0c();
  *(undefined4 *)(*(int *)(unaff_r4 + 8) + 0x14) = 0;
  aod_alarm_cb();
  return;
}


