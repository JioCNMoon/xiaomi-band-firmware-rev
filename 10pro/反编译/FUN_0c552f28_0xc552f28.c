// FUN_0c552f28 @ 0xc552f28  (thumb)

void FUN_0c552f28(void)

{
  int unaff_r7;
  int unaff_r9;
  
  func_0x0c4c9490();
  func_0x0c4c7fa0(*(undefined4 *)(unaff_r7 + 8),0x2cbd3bc8);
  if (*(byte *)(unaff_r7 + 0x16) == *(byte *)(unaff_r7 + 0x12)) {
    if (*(byte *)(unaff_r7 + 0x13) <= *(byte *)(unaff_r7 + 0x17)) goto LAB_0c552c40;
  }
  else if (*(byte *)(unaff_r7 + 0x12) <= *(byte *)(unaff_r7 + 0x16)) goto LAB_0c552c40;
  func_0x0c4c7fa0(*(undefined4 *)(unaff_r7 + 0xc),0x2cbd3bf0);
LAB_0c552c40:
  if (unaff_r9 == 0xa2) {
    func_0x0c4c7fa0(*(undefined4 *)(unaff_r7 + 8),0x2cbd3de0);
  }
  return;
}


