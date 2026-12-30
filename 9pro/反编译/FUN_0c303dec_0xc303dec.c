// FUN_0c303dec @ 0xc303dec  (thumb)

int FUN_0c303dec(void)

{
  int iVar1;
  int unaff_r5;
  int *unaff_r6;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar1 = FUN_0c069e40();
    if (iVar1 < 0) {
      return iVar1;
    }
    *(char *)(unaff_r5 + 0x19) = *(char *)(unaff_r5 + 0x19) + '\x01';
  }
  *unaff_r6 = unaff_r5;
  return 0;
}


