// FUN_0c41f1a4 @ 0xc41f1a4  (thumb)

void FUN_0c41f1a4(int param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (param_1 != 6) goto LAB_0c41f164;
  }
  else {
    iVar1 = FUN_0c9c2e88(unaff_r7 + 4,0,0xffffffff,0x2cbc5a08);
    if (iVar1 == 0) goto LAB_0c41f164;
    if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
      uVar2 = *(uint *)(unaff_r7 + 8);
    }
    else {
      uVar2 = (uint)(*(byte *)(unaff_r7 + 4) >> 1);
    }
    if (uVar2 != 6) goto LAB_0c41f164;
  }
  FUN_0c9c2e88(unaff_r7 + 4,0,0xffffffff,0x2cc0790c);
LAB_0c41f164:
  func_0x0c595bd8();
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f)) {
    return;
  }
  FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  return;
}


