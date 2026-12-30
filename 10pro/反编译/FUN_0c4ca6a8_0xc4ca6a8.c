// FUN_0c4ca6a8 @ 0xc4ca6a8  (thumb)

void FUN_0c4ca6a8(void)

{
  uint uVar1;
  undefined4 unaff_r5;
  int unaff_r7;
  
  uVar1 = FUN_0c4ba58c(1);
  FUN_0c130d20(6,0x2cbb44b4,0x2cb7aa24,0x2cd27ea8);
  if (1 < (uVar1 & 0xff) - 1) {
    CURLOPT_TIMEOUT_MS(8);
    return;
  }
  FUN_0c130d20(6,0x2cbb44f4,0x2cb7aa24,0x2cd27ea8);
  func_0x0c4c8980(unaff_r7 + 4,0,0x2c);
  *(undefined4 *)(unaff_r7 + 8) = 0xf0008;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r5;
  *(undefined **)(unaff_r7 + 0x18) = &UNK_0ca461f1;
  *(undefined **)(unaff_r7 + 0x24) = &UNK_0ca4621d;
  (*pcRam200eb6e4)(unaff_r7 + 4);
  return;
}


