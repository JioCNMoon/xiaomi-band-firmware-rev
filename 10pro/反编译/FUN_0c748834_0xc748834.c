// FUN_0c748834 @ 0xc748834  (thumb)

undefined4 FUN_0c748834(void)

{
  undefined4 uVar1;
  int unaff_r7;
  int *unaff_r8;
  
  if (*unaff_r8 != 0) {
    uVar1 = FUN_0c748648();
    *(undefined4 *)(unaff_r7 + 4) = uVar1;
    return *(undefined4 *)(unaff_r7 + 4);
  }
  status_init(unaff_r8 + -1);
  return *(undefined4 *)(unaff_r7 + 4);
}


