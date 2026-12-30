// FUN_0c64aaec @ 0xc64aaec  (thumb)

uint FUN_0c64aaec(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
      unaff_r6 = unaff_r4;
    }
    do {
      unaff_r4 = *(int *)(unaff_r4 + 4);
      if (unaff_r4 == unaff_r5) {
        if ((unaff_r6 != 0) && (unaff_r8 == 0)) {
          return (uint)*(byte *)(unaff_r6 + 0x5b);
        }
        return unaff_r8;
      }
      iVar1 = FUN_0c2e8f5c(unaff_r4 + 8);
    } while (iVar1 != 0);
    in_ZR = *(char *)(unaff_r4 + 0x5a) == *(char *)(unaff_r7 + 6);
  } while( true );
}


