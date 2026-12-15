// FUN_0ca27c9c @ 0xca27c9c  (thumb)

undefined4 FUN_0ca27c9c(void)

{
  uint *unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  
  if ((unaff_r9 == (int *)0x0) || (*unaff_r9 == 0)) {
    *unaff_r6 = *unaff_r6 & 0xffffffbf;
    FUN_0ca0f3b8(*(undefined4 *)(unaff_r7 + 8));
  }
  else {
    *unaff_r6 = *unaff_r6 | 0x40;
    FUN_0ca0f3b8(*(undefined4 *)(unaff_r7 + 8));
  }
  return 0;
}


