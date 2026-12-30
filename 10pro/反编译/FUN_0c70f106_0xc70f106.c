// FUN_0c70f106 @ 0xc70f106  (thumb)

undefined4 FUN_0c70f106(void)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r5;
  code *unaff_r6;
  int unaff_r7;
  
  if (*(uint *)(unaff_r4 + 8) < unaff_r5) {
    iVar1 = *(int *)(unaff_r4 + 0x10);
    if (iVar1 == 0) {
      iVar1 = 0x2cc20790;
    }
  }
  else {
    iVar1 = (*unaff_r6)();
    if (iVar1 != 0) {
      *(int *)(unaff_r4 + 0xc) = unaff_r7 + *(int *)(unaff_r4 + 0xc);
      return 1;
    }
    iVar1 = *(int *)(unaff_r4 + 0x10);
    if (iVar1 == 0) {
      iVar1 = 0x2cc205e4;
    }
  }
  *(int *)(unaff_r4 + 0x10) = iVar1;
  return 0;
}


