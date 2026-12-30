// FUN_0c9b0110 @ 0xc9b0110  (thumb)

void FUN_0c9b0110(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)bRam2013fbd2;
  uVar2 = (uint)bRam2013fbd1;
  FUN_0c130d20(6,0x2ccad4e0,0x2ccad3b4,0x2cdbbb50,*(undefined4 *)(uVar2 * 4 + 0x2cdbbf70),
               *(undefined4 *)(uVar1 * 4 + 0x2cdbbf70));
  FUN_0c9e4b10(0x2ccad500,0);
  if (uVar1 == 2) {
    if (uVar2 == 1) {
      FUN_0c0e78f0(0x2013fd28);
      FUN_0c0e79b4(0x2013fda0);
    }
    else {
      FUN_0c0e78f0(0x2013fd28);
    }
  }
  else {
    if (uVar1 == 1) {
      if (uVar2 != 2) {
        FUN_0c0e78f0(0x2013fd28);
      }
      FUN_0c0e78f0(0x2013fda0);
    }
    else if (uVar2 != 2) {
      FUN_0c0e79b4(0x2013fda0);
      goto LAB_0c9b0156;
    }
    FUN_0c0e79b4(0x2013fd28);
  }
LAB_0c9b0156:
  FUN_0c9e4b1c(0x2ccad500,0);
  FUN_0c2215a4(0x2013fcb8);
  return;
}


