// FUN_0c64809c @ 0xc64809c  (thumb)

undefined4 FUN_0c64809c(void)

{
  undefined4 unaff_r4;
  int unaff_r7;
  
  if (((*(short *)(unaff_r7 + 0x10) != 0x3508) || (*(short *)(unaff_r7 + 0x18) != 0xf)) ||
     (iRam201264d0 < 0xb)) {
    unaff_r4 = 0;
    iRam201264d0 = iRam201264d0 + 1;
  }
  FUN_0c70ec84(0x2cd9a76c,unaff_r7 + 0x10);
  return unaff_r4;
}


