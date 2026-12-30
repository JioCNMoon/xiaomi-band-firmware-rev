// FUN_0c64aae0 @ 0xc64aae0  (thumb)

uint FUN_0c64aae0(int param_1)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  
  while( true ) {
    if ((param_1 == 0) && (*(char *)(unaff_r4 + 0x5a) == *(char *)(unaff_r7 + 6))) {
      unaff_r6 = unaff_r4;
    }
    unaff_r4 = *(int *)(unaff_r4 + 4);
    if (unaff_r4 == unaff_r5) break;
    param_1 = FUN_0c2e8f5c(unaff_r4 + 8);
  }
  if ((unaff_r6 != 0) && (unaff_r8 == 0)) {
    return (uint)*(byte *)(unaff_r6 + 0x5b);
  }
  return unaff_r8;
}


