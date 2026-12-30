// FUN_0c68510c @ 0xc68510c  (thumb)

undefined8 FUN_0c68510c(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  iVar1 = FUN_0c67e390();
  if (iVar1 == 0) {
    uVar2 = unaff_r5 + 1;
  }
  else {
    uVar2 = unaff_r5 + 2;
    if (unaff_r5 == -2) {
      unaff_r6 = unaff_r6 + 1;
    }
  }
  return CONCAT44((unaff_r6 >> 1) + 0x3fe00000 + unaff_r7 * 0x100000,uVar2 >> 1 | unaff_r6 << 0x1f);
}


