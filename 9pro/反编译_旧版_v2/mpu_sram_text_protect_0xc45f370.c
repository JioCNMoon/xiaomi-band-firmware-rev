// mpu_sram_text_protect @ 0xc45f370  (thumb)

int mpu_sram_text_protect(void)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r10;
  
  *(char *)(unaff_r7 + 6) = (char)unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x20) = unaff_r6;
  func_0x0c4349c0();
  *(int *)(unaff_r7 + 0x2c) = unaff_r7 + 0xc;
  *(undefined4 *)(unaff_r7 + 0x30) = unaff_r10;
  iVar1 = FUN_0c45f2d2();
  if (-1 < iVar1) {
    iVar1 = FUN_0c45f2c0();
    if (3 < iVar1) {
      iVar1 = *(int *)(unaff_r7 + 8);
      goto LAB_0c45f396;
    }
    if (-1 < iVar1) {
      iVar1 = -0x16;
      goto LAB_0c45f396;
    }
  }
  piVar2 = (int *)func_0x0c064120();
  iVar1 = -*piVar2;
LAB_0c45f396:
  func_0x0c2fdba4();
  return iVar1;
}


