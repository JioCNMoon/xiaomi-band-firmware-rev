// FUN_0c32e5e8 @ 0xc32e5e8  (thumb)

undefined4 FUN_0c32e5e8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (!in_ZR && in_NG == in_OV) {
    FUN_0c3346cc(param_1 + 0x2e,*(undefined4 *)(unaff_r7 + 0x40));
  }
  iVar1 = FUN_0c06674e(unaff_r7 + 0x10,*(int *)(unaff_r7 + 0x40) + unaff_r9,8);
  if (iVar1 != 0) {
    uVar2 = 7;
    goto LAB_0c32e4a8;
  }
  *(undefined4 *)(unaff_r11 + 0x1c) = unaff_r4;
  if ((unaff_r6 & 0xf) == 0) {
    if (unaff_r5 < 0x12) {
      uVar2 = 2;
    }
    else {
      uVar2 = 3;
    }
    goto LAB_0c32e4a8;
  }
  if ((unaff_r6 & 0xe) != 0) {
    iVar1 = FUN_0c335350(*(int *)(unaff_r7 + 0xc) + 0x20,0x97,*(byte *)(unaff_r8 + 10) >> 7);
    if (iVar1 << 0x1e < 0) {
      if (iVar1 << 0x18 < 0) {
LAB_0c32e65a:
        uVar2 = 5;
        goto LAB_0c32e4a8;
      }
      if ((int)(unaff_r6 << 0x1e) < 0) {
        uVar2 = 0xf;
        goto LAB_0c32e4a8;
      }
    }
    else {
      if (iVar1 << 0x1d < 0) {
        uVar2 = 0xc;
        goto LAB_0c32e4a8;
      }
      if ((iVar1 << 0x1f < 0) && ((int)(unaff_r6 << 0x1c) < 0)) goto LAB_0c32e65a;
    }
  }
  uVar2 = 0;
LAB_0c32e4a8:
  if (*(undefined4 **)(unaff_r7 + 8) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_r7 + 8) = unaff_r10;
  }
  return uVar2;
}


