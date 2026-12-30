// FUN_0c31e64c @ 0xc31e64c  (thumb)

undefined4 FUN_0c31e64c(void)

{
  int iVar1;
  int unaff_r7;
  int unaff_r8;
  
  if (((*(int *)(unaff_r7 + 4) == 0x10) &&
      ((*(int *)(unaff_r7 + 0x14) != 0x10000000 ||
       (iVar1 = FUN_0c06674e(unaff_r7 + 0x18,unaff_r7 + 8), iVar1 != 0)))) ||
     ((*(int *)(unaff_r7 + 0x10) != 0x1123 && (*(int *)(unaff_r7 + 0x10) != 0x1119)))) {
    if (unaff_r8 != 0) goto LAB_0c31e6c0;
LAB_0c31e6ca:
    if (*(int *)(unaff_r7 + 0x10) == 0) goto LAB_0c31e6d0;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x10) = 0x1118;
    if (unaff_r8 != 0) {
LAB_0c31e6c0:
      func_0x0c4349f0();
      goto LAB_0c31e6ca;
    }
  }
  if ((*(int *)(unaff_r7 + 4) == 0x10) &&
     ((*(int *)(unaff_r7 + 0x14) != 0x10000000 ||
      (iVar1 = FUN_0c06674e(unaff_r7 + 0x18,unaff_r7 + 8), iVar1 != 0)))) {
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
  }
LAB_0c31e6d0:
  return *(undefined4 *)(unaff_r7 + 0x10);
}


