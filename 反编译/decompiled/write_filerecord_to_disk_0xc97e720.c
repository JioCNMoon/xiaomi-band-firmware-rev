/* write_filerecord_to_disk @ 0xc97e720 */

longlong write_filerecord_to_disk(void)

{
  int in_r3;
  int unaff_r5;
  int unaff_r8;
  char in_ZR;
  longlong lVar1;
  
  if (in_ZR == '\0') {
    if (in_r3 - 1U < 5) {
      if (unaff_r8 != 0) goto code_r0x0c97e730;
      if (in_r3 == 5) goto code_r0x0c97e6c8;
    }
    else if (in_r3 != 0) {
code_r0x0c97e6c8:
      lVar1 = func_0x0c134b78();
      return lVar1 + (ulonglong)uRam0c97e760;
    }
code_r0x0c97e4c4:
    lVar1 = func_0x0c134b78();
    return lVar1 + (ulonglong)uRam0c97e640;
  }
  if (in_r3 == 0) {
    if (unaff_r8 == 0) {
      lVar1 = func_0x0c134b78();
      return lVar1 + (ulonglong)uRam0c97e648;
    }
  }
  else {
    if (in_r3 != 6) {
      lVar1 = func_0x0c134b78();
      return lVar1 + iRam0c97e75c * (6 - *(int *)(unaff_r5 + 0x18));
    }
    if (unaff_r8 == 0) goto code_r0x0c97e4c4;
  }
code_r0x0c97e730:
  lVar1 = func_0x0c134b78();
  return lVar1;
}

