// FUN_0c0fe91e @ 0xc0fe91e  (thumb)

undefined4 FUN_0c0fe91e(void)

{
  byte *pbVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  char in_ZR;
  
  while( true ) {
    if (in_ZR == '\0') {
      return 1;
    }
    unaff_r4 = FUN_0c476880(unaff_r6,unaff_r4);
    if (unaff_r4 == -1) break;
    unaff_r6 = *unaff_r5;
    pbVar1 = (byte *)FUN_0c4767f0(unaff_r6,unaff_r4);
    in_ZR = (*pbVar1 & 0x7f) == 0x43;
  }
  return 0;
}


