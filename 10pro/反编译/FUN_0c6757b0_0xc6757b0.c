// FUN_0c6757b0 @ 0xc6757b0  (thumb)

int FUN_0c6757b0(void)

{
  byte bVar1;
  int unaff_r4;
  byte *unaff_r5;
  undefined1 *unaff_r10;
  
  bVar1 = *unaff_r5;
  *unaff_r10 = 0;
  *unaff_r5 = bVar1 & 0xfe;
  if (unaff_r4 == 0) {
    unaff_r4 = FUN_0c65e1d0(0x4c0);
    if (unaff_r4 == 0) {
      unaff_r4 = FUN_0c65e2f8(5,0);
      if (unaff_r4 == 0) {
        return 0;
      }
      FUN_0c130d20(3,0x2cc1a45c,0x2cd52394);
      if (cRam20128ced == '\0') {
        cRam20128ced = '\x01';
        YUV_TILED_INPUT(0x393933ba,0x2cc1a490,unaff_r4);
      }
    }
    else {
      FUN_0c130d20(3,0x2cc1a414,0x2cd52394);
      if (cRam20128ced == '\0') {
        cRam20128ced = '\x01';
        YUV_TILED_INPUT(0x393933ba,0x2cc1a444,unaff_r4);
      }
    }
  }
  FUN_0c65dfe0();
  FUN_0c656438();
  return unaff_r4;
}


