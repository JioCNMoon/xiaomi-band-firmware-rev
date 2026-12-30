// FUN_0c70f51c @ 0xc70f51c  (thumb)

undefined4 FUN_0c70f51c(void)

{
  int iVar1;
  int unaff_r4;
  code *unaff_r5;
  uint unaff_r7;
  
  if (unaff_r5 == (code *)0x0) {
LAB_0c70f4a2:
    *(uint *)(unaff_r4 + 0xc) = unaff_r7 + 6;
    return 1;
  }
  if ((unaff_r7 < 0xfffffffa) && (unaff_r7 + 6 <= *(uint *)(unaff_r4 + 8))) {
    iVar1 = (*unaff_r5)();
    if (iVar1 != 0) {
      unaff_r7 = *(uint *)(unaff_r4 + 0xc);
      goto LAB_0c70f4a2;
    }
    iVar1 = *(int *)(unaff_r4 + 0x10);
    if (iVar1 == 0) {
      iVar1 = 0x2cc205e4;
    }
  }
  else {
    iVar1 = *(int *)(unaff_r4 + 0x10);
    if (iVar1 == 0) {
      iVar1 = 0x2cc20790;
    }
  }
  *(int *)(unaff_r4 + 0x10) = iVar1;
  return 0;
}


