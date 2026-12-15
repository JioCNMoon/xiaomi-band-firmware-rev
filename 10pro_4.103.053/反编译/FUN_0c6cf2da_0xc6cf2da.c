// FUN_0c6cf2da @ 0xc6cf2da  (thumb)

void FUN_0c6cf2da(void)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  *(byte *)(unaff_r6 + 0x18) = *(byte *)(unaff_r6 + 0x18) | 1;
  if ((unaff_r8 == unaff_r4) || (*(char *)(unaff_r4 + 0x8bc) != '\x02')) {
    uVar1 = (uint)*(byte *)(unaff_r4 + 0x8e0);
    if ((int)(uVar1 << 0x1e) < 0) {
      func_0x0c595bd0();
      uVar1 = (uint)*(byte *)(unaff_r4 + 0x8e0);
    }
    if ((uVar1 & 0x11) != 0) {
      if ((*(char *)(unaff_r4 + 0x8d8) == '\f') || ((int)(uVar1 << 0x1b) < 0)) {
        *(undefined4 *)(unaff_r5 + 100) = 0;
        FUN_0c6cfb38();
        FUN_0c6cf9ec();
      }
      *(undefined2 *)(unaff_r4 + 0x8d8) = 0;
    }
  }
  else {
    uRam20108f04 = 0;
    FUN_0c390d64(0xc6cd515,0);
    *(undefined1 *)(unaff_r4 + 0x8bc) = 1;
    func_0x0c595d30(unaff_r7 + 0x38);
    *(undefined4 *)(unaff_r7 + 0x6c) = 0;
    *(undefined4 *)(unaff_r7 + 0x70) = 0xfffffed4;
    *(undefined4 *)(unaff_r7 + 0x48) = 0xc6ce2d9;
    *(int *)(unaff_r7 + 0x38) = unaff_r4;
    func_0x0c597680(unaff_r7 + 0x38);
    FUN_0c6d0318();
    *(undefined4 *)(unaff_r4 + 0x8b8) = 0;
    FUN_0ca4ef40(6,0,0x2cc6da74,0x2cc6cf4c);
  }
  return;
}


