// FUN_0c44cd50 @ 0xc44cd50  (thumb)

int FUN_0c44cd50(void)

{
  int iVar1;
  int *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r8;
  uint unaff_r10;
  
  while ((((unaff_r5 != (unaff_r4[2] & 0x3fffffffU) ||
           ((*(byte *)((int)unaff_r4 + 0xb) & 0xc0) != 0x40)) ||
          (unaff_r10 != (unaff_r4[1] & 0x7fffffffU))) ||
         ((*(char *)((int)unaff_r4 + 7) < '\0' || (iVar1 = FUN_0c06674e(unaff_r4 + 4), iVar1 != 0)))
         )) {
    unaff_r6 = unaff_r4[3];
    if (unaff_r6 == 0) {
      return 0;
    }
    unaff_r4 = *(int **)(*(int *)(unaff_r8 + 0x38) + unaff_r6 * 4);
  }
  if (iRam200bdc38 <= unaff_r6) {
    *unaff_r4 = *unaff_r4 + 1;
  }
  return unaff_r6;
}


