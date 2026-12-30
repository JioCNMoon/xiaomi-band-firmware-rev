// FUN_0c99015c @ 0xc99015c  (thumb)

undefined4 FUN_0c99015c(undefined4 param_1)

{
  int unaff_r4;
  int unaff_r5;
  uint unaff_r8;
  
  *(undefined4 *)(unaff_r4 + 0x88) = param_1;
  *(undefined4 *)(unaff_r4 + 0x8c) = 0;
  if (*(uint *)(unaff_r4 + 0x80) == unaff_r8) {
    if (*(ushort *)(unaff_r5 + 10) == unaff_r8) {
      unaff_r8 = unaff_r8 - 1;
    }
    else if (*(ushort *)(unaff_r5 + 8) == unaff_r8) {
      unaff_r8 = unaff_r8 + 1;
    }
  }
  *(uint *)(unaff_r4 + 0x80) = unaff_r8;
  return 0;
}


