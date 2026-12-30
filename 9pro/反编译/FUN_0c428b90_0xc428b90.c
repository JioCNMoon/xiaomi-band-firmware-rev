// FUN_0c428b90 @ 0xc428b90  (thumb)

undefined4 FUN_0c428b90(void)

{
  uint in_r3;
  ushort *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  
  while( true ) {
    unaff_r5 = unaff_r5 - in_r3;
    unaff_r4 = (ushort *)((int)unaff_r4 + in_r3);
    if (((unaff_r5 < 4) || (*unaff_r4 < 4)) || ((int)unaff_r5 < (int)(uint)*unaff_r4)) break;
    if ((unaff_r4[1] & 0x3fff) - 1 < 9) {
      *(ushort **)(unaff_r6 + (unaff_r4[1] & 0x3fff) * 4) = unaff_r4;
    }
    in_r3 = *unaff_r4 + 3 & 0xfffffffc;
  }
  return 0;
}


