// FUN_0c66db08 @ 0xc66db08  (thumb)

void FUN_0c66db08(void)

{
  undefined4 uVar1;
  int unaff_r4;
  code *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  if ((unaff_r8 == 0x85) && (*(char *)(unaff_r4 + 4) != '\0')) {
    uVar1 = *(undefined4 *)(unaff_r4 + 9);
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r4 + 5);
    *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
  }
  *(undefined1 *)(unaff_r7 + 0x29) = *(undefined1 *)(unaff_r4 + unaff_r6 + 4);
  (*unaff_r5)(0x4002,unaff_r7 + 4);
  return;
}


