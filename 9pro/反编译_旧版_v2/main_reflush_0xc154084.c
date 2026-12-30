// main_reflush @ 0xc154084  (thumb)

undefined4 main_reflush(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    FUN_0c14c0d0();
  }
  else {
    iVar1 = reset_setting();
    if (iVar1 == 0) {
      if (unaff_r6 == 0xa4) {
        iVar1 = func_0x0c4865d0(unaff_r7[2],unaff_r7[3],*unaff_r7,unaff_r7[1]);
      }
      else if (unaff_r6 == 0xa5) {
        iVar1 = func_0x0c4865f8();
      }
      else if (unaff_r6 == 0xa3) {
        iVar1 = func_0x0c4865bc();
      }
      else {
        iVar1 = func_0x0c4865e4();
      }
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      *(int *)(unaff_r5 + -0x10) = iVar1;
      *(undefined4 *)(unaff_r5 + -0xc) = 1;
      return 0;
    }
  }
  *(undefined4 *)(unaff_r5 + -0x10) = 0;
  *(undefined4 *)(unaff_r5 + -0xc) = 3;
  *(undefined4 *)(unaff_r5 + -8) = 0;
  *(undefined4 *)(unaff_r5 + -4) = 3;
  return 0xffffffff;
}


