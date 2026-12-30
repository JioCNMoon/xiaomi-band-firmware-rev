// FUN_0c749ce0 @ 0xc749ce0  (thumb)

undefined4 FUN_0c749ce0(void)

{
  int unaff_r7;
  int unaff_r8;
  
  if (((*(int *)(unaff_r7 + 0x14) != 0x10000000) ||
      (*(int *)(unaff_r7 + 0x18) != *(int *)(unaff_r7 + 8))) ||
     (*(int *)(unaff_r7 + 0x1c) != *(int *)(unaff_r8 + 4))) {
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
  }
  FUN_0c72a308(0x18,0x2cd9fbcc);
  return *(undefined4 *)(unaff_r7 + 0x10);
}


