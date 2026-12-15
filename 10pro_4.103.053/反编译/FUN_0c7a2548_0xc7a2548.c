// FUN_0c7a2548 @ 0xc7a2548  (thumb)

void FUN_0c7a2548(void)

{
  undefined4 uVar1;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar2;
  
  uVar1 = FUN_0ca41974(uRam2cdc3e4c);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x28) = 0x2cbe8de4;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xc);
  if (unaff_r6 == 0) {
    FUN_0ca49f88(unaff_r7 + -8);
  }
  else {
    FUN_0ca49bf8(unaff_r7 + -8);
  }
  *(int *)(unaff_r7 + -0xc) = unaff_r7 + 0x2c;
  FUN_0ca4bfd4(unaff_r7 + -8,*(undefined4 *)(unaff_r7 + 0x28));
  return;
}


