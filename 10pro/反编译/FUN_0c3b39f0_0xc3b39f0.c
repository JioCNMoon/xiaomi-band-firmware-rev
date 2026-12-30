// FUN_0c3b39f0 @ 0xc3b39f0  (thumb)

undefined4 FUN_0c3b39f0(void)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  int unaff_r7;
  char in_NG;
  char in_OV;
  undefined4 uStack00000000;
  
  if (in_NG == in_OV) {
    if (iRam200ce7f0 < 0) {
LAB_0c3b3a1c:
      uStack00000000 = 0;
      *(undefined4 *)(unaff_r7 + 4) = 0;
      iRam200ce7f0 = FUN_0c22965c(0x2cd4648c,0,unaff_r7 + 4,3);
      return 0;
    }
  }
  else {
    uStack00000000 = 0;
    *(undefined4 *)(unaff_r7 + 4) = 0;
    uVar1 = FUN_0c22965c(0x2cd11334,0,unaff_r7 + 4,3);
    *unaff_r4 = uVar1;
    if (iRam200ce7f0 < 0) goto LAB_0c3b3a1c;
  }
  return 0;
}


