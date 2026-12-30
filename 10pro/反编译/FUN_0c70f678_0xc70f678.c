// FUN_0c70f678 @ 0xc70f678  (thumb)

undefined4 FUN_0c70f678(void)

{
  int iVar1;
  uint in_r3;
  int unaff_r4;
  code *unaff_r5;
  int unaff_r6;
  
  if (*(uint *)(unaff_r4 + 8) < in_r3) {
    iVar1 = *(int *)(unaff_r4 + 0x10);
    if (iVar1 == 0) {
      iVar1 = 0x2cc20790;
    }
  }
  else {
    iVar1 = (*unaff_r5)();
    if (iVar1 != 0) {
      *(int *)(unaff_r4 + 0xc) = unaff_r6 + *(int *)(unaff_r4 + 0xc);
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


