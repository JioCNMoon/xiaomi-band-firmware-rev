// FUN_0c303dc4 @ 0xc303dc4  (thumb)

int FUN_0c303dc4(void)

{
  int iVar1;
  int *unaff_r6;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  if (unaff_r10 != 0) {
    iVar1 = FUN_0c069e40();
    if (iVar1 < 0) {
      return iVar1;
    }
    *(char *)(unaff_r10 + 0x19) = *(char *)(unaff_r10 + 0x19) + '\x01';
  }
  *unaff_r8 = unaff_r10;
  if (unaff_r9 != 0) {
    iVar1 = FUN_0c069e40(unaff_r9);
    if (iVar1 < 0) {
      return iVar1;
    }
    *(char *)(unaff_r9 + 0x19) = *(char *)(unaff_r9 + 0x19) + '\x01';
  }
  *unaff_r6 = unaff_r9;
  return 0;
}


