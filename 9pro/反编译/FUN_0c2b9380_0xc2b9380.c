// FUN_0c2b9380 @ 0xc2b9380  (thumb)

void FUN_0c2b9380(void)

{
  int iVar1;
  undefined4 uVar2;
  uint unaff_r5;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR != '\0') {
    return;
  }
  iVar1 = FUN_0c1f020a();
  if (iVar1 != 4) {
    FUN_0c1f029c();
    uVar2 = FUN_0c2f3b20(0x200ca8d0);
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
    async_cb();
    FUN_0c1f1e9c();
    uVar2 = FUN_0c2f3b20(0x200c9098);
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
    async_cb();
    FUN_0c1f1e9c();
    uVar2 = FUN_0c2f3b20(0x200ca8d0);
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
    async_cb();
    FUN_0c1f1e9c();
    uVar2 = FUN_0c2f3b20(0x200c9098);
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
    async_cb();
    FUN_0c1f1e9c();
    FUN_0c1f0240();
  }
  if (unaff_r5 == 0) {
    FUN_0c1f1f04();
    FUN_0c0645e0(0x2c6d65dc);
    FUN_0c1f1f04();
    FUN_0c1f1f04();
    FUN_0c0645e0(0x2c6d65f5);
  }
  else {
    if (unaff_r5 < 0xe10) {
      FUN_0c1f1f04();
      FUN_0c1f1f04();
    }
    else {
      *(uint *)(unaff_r7 + 4) = (unaff_r5 / 0x3c) / 0x3c;
      FUN_0c1f1f04();
      FUN_0c0645e0(0x2c6d65dc);
      FUN_0c1f1f04();
    }
    if ((unaff_r5 / 0x3c) % 0x3c == 0) {
      FUN_0c1f1f04();
      FUN_0c1f1f04();
      goto LAB_0c2b9434;
    }
    FUN_0c1f1f04();
    FUN_0c0645e0(0x2c6d65f5);
  }
  FUN_0c1f1f04();
LAB_0c2b9434:
  FUN_0c1bafe2();
  ingore_call_or_msg();
  watch_stress();
  watch_sport_swim_outdoor();
  return;
}


