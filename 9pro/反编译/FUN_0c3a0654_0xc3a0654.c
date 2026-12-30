// FUN_0c3a0654 @ 0xc3a0654  (thumb)

void FUN_0c3a0654(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x24) = in_r3;
  *(undefined4 *)(unaff_r7 + 0x54) = 0x18;
  *(undefined4 *)(unaff_r7 + 0x44) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x4c) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r6;
  uVar1 = FUN_0c07b3c8(unaff_r7 + 0x20,0x2c6a6ff8);
  uVar1 = FUN_0c07b19c(uVar1,*(undefined4 *)(unaff_r4 + 0x18));
  FUN_0c07b3c8(uVar1,0x2c62afc6);
  uVar1 = subscribe_wrist_tilt_gesture(unaff_r7 + 0x20);
  FUN_0c07b3c8(uVar1,0x2c6dfa30);
  FUN_0c07752a(unaff_r7 + 0xc,unaff_r7 + 0x24);
  FUN_0c0782c0();
  FUN_0c0761d8(unaff_r7 + 0xc);
  FUN_0c07b534(unaff_r7 + 0x18);
  FUN_0c0761d8();
  return;
}


