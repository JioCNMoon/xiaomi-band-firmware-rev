// FUN_0c20fd2c @ 0xc20fd2c  (thumb)

undefined8 FUN_0c20fd2c(void)

{
  undefined4 extraout_r1;
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  
  FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10));
  if (unaff_r6 != 0) {
    iVar1 = *(int *)(unaff_r6 + -0x10) + -1;
    *(int *)(unaff_r6 + -0x10) = iVar1;
    if (iVar1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),extraout_r1,unaff_r6 + -0x10,0xfffffff9);
    }
  }
  return 0x300000000;
}


