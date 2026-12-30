// FUN_0c552e84 @ 0xc552e84  (thumb)

void FUN_0c552e84(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int unaff_r7;
  int unaff_r9;
  undefined4 uStack00000000;
  
  uStack00000000 = param_4;
  FUN_0c545780(param_1,param_2,*(undefined1 *)(unaff_r7 + 0x16),*(undefined1 *)(unaff_r7 + 0x17));
  func_0x0c4c9490();
  func_0x0c4c7fa0(*(undefined4 *)(unaff_r7 + 8),0x2cbd3d8c);
  bVar1 = *(byte *)(unaff_r7 + 0x16);
  if (bVar1 == *(byte *)(unaff_r7 + 0x14)) {
    if (*(byte *)(unaff_r7 + 0x15) < *(byte *)(unaff_r7 + 0x17)) goto LAB_0c552ea8;
  }
  else if (*(byte *)(unaff_r7 + 0x14) < bVar1) {
LAB_0c552ea8:
    func_0x0c4c7fa0(*(undefined4 *)(unaff_r7 + 0xc),0x2cbd3db4);
    bVar1 = *(byte *)(unaff_r7 + 0x16);
  }
  if (*(byte *)(unaff_r7 + 0x12) == bVar1) {
    if (*(byte *)(unaff_r7 + 0x13) <= *(byte *)(unaff_r7 + 0x17)) goto LAB_0c552c40;
  }
  else if (*(byte *)(unaff_r7 + 0x12) <= bVar1) goto LAB_0c552c40;
  func_0x0c4c7fa0(*(undefined4 *)(unaff_r7 + 0xc),0x2cbd3db4);
LAB_0c552c40:
  if (unaff_r9 == 0xa2) {
    func_0x0c4c7fa0(*(undefined4 *)(unaff_r7 + 8),0x2cbd3de0);
  }
  return;
}


