// FUN_0c32b330 @ 0xc32b330  (thumb)

void FUN_0c32b330(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r4;
  
  *(undefined4 *)(unaff_r4 + 0x29c) = in_r3;
  *(undefined4 *)(unaff_r4 + 0x294) = *(undefined4 *)(unaff_r4 + 0x32c);
  *(undefined4 *)(unaff_r4 + 0x290) = *(undefined4 *)(unaff_r4 + 0x328);
  *(undefined4 *)(unaff_r4 + 0x28c) = *(undefined4 *)(unaff_r4 + 0x324);
  *(undefined4 *)(unaff_r4 + 0x284) = *(undefined4 *)(unaff_r4 + 0x33c);
  *(undefined4 *)(unaff_r4 + 0x280) = *(undefined4 *)(unaff_r4 + 0x338);
  iVar1 = FUN_0c32af60();
  if (iVar1 == -1) {
    FUN_0c32afac();
  }
  FUN_0c32afe6();
  *(undefined4 *)(unaff_r4 + 800) = 0;
  iVar1 = FUN_0c32af60(unaff_r4 + 0x300);
  if (iVar1 != -1) {
    FUN_0c32afe6(unaff_r4 + 0x300);
  }
  FUN_0c32afac();
  iVar1 = FUN_0c32af60();
  if (iVar1 != -1) {
    FUN_0c32afe6();
  }
  return;
}


