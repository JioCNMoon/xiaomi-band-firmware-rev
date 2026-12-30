// FUN_0c15402c @ 0xc15402c  (thumb)

undefined4 FUN_0c15402c(void)

{
  uint uVar1;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r10;
  
  FUN_0c14c0d0();
  if (unaff_r6 == 0xa4) {
    uVar1 = (uint)((int)unaff_r10 < 1);
  }
  else if (unaff_r6 == 0xa5) {
    uVar1 = (uint)(0 < (int)unaff_r10);
  }
  else if (unaff_r6 == 0xa3) {
    uVar1 = unaff_r10 >> 0x1f;
  }
  else {
    uVar1 = ~unaff_r10 >> 0x1f;
  }
  *(uint *)(unaff_r5 + -0x10) = uVar1;
  *(undefined4 *)(unaff_r5 + -0xc) = 1;
  return 0;
}


