// FUN_0c6850fc @ 0xc6850fc  (thumb)

undefined8 FUN_0c6850fc(void)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r10;
  char in_ZR;
  undefined8 uVar2;
  
  if (in_ZR == '\0') {
    uVar2 = fusion_center_subscribe_all();
    iVar1 = FUN_0c67e390(*unaff_r10,unaff_r10[1],(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
    if (iVar1 == 0) {
      unaff_r4 = unaff_r5 + 1U >> 1;
    }
    else {
      if (unaff_r5 == -2) {
        unaff_r6 = unaff_r6 + 1;
      }
      unaff_r4 = unaff_r5 + 2U >> 1;
    }
  }
  else {
    unaff_r6 = unaff_r6 + 1;
  }
  return CONCAT44((unaff_r6 >> 1) + 0x3fe00000 + unaff_r7 * 0x100000,unaff_r4 | unaff_r6 << 0x1f);
}


