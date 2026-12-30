// FUN_0c1d6a3c @ 0xc1d6a3c  (thumb)

void FUN_0c1d6a3c(void)

{
  short *psVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  
  if (in_r3 == 0x2b) {
    psVar1 = *(short **)(unaff_r5 + 0x10);
    if (((short)(psVar1[2] - *psVar1) ==
         (short)(*(short *)(unaff_r4 + 0x18) - *(short *)(unaff_r4 + 0x14))) &&
       ((short)(psVar1[3] - psVar1[1]) ==
        (short)(*(short *)(unaff_r4 + 0x1a) - *(short *)(unaff_r4 + 0x16)))) {
      return;
    }
  }
  else if (in_r3 != 0x2c) {
    return;
  }
  FUN_0c1d194e();
  return;
}


