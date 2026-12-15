// FUN_0c4ceb00 @ 0xc4ceb00  (thumb)

void FUN_0c4ceb00(void)

{
  int iVar1;
  uint unaff_r4;
  uint *unaff_r5;
  int *unaff_r6;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if ((*(char *)*unaff_r6 != '\0') && (iVar1 = FUN_0c4cdef0(), iVar1 != 0)) {
      FUN_0c4f6a40();
      *unaff_r5 = unaff_r4 | 0x5000;
      *unaff_r6 = iVar1;
    }
  }
  return;
}


