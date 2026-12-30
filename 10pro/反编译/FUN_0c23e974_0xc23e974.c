// FUN_0c23e974 @ 0xc23e974  (thumb)

int FUN_0c23e974(void)

{
  int iVar1;
  int unaff_r4;
  undefined1 *unaff_r6;
  int unaff_r8;
  int unaff_r9;
  
  *(short *)(unaff_r4 + 0x20) = (short)unaff_r9;
  iVar1 = func_0x0c4c85b0();
  if (0x6c < (uint)(iVar1 + unaff_r9)) {
    (*pcRam200c9aec)();
    *unaff_r6 = (char)unaff_r9;
    return 0;
  }
  *(int *)(unaff_r4 + 4) = unaff_r9;
  *(int *)(unaff_r4 + 8) = unaff_r9;
  *(int *)(unaff_r4 + 0x10) = iVar1 + 3;
  if (unaff_r8 == 0) {
    func_0x0c4c8db0(unaff_r4 + 0x22);
    return unaff_r4;
  }
  func_0x0c4c8db0(unaff_r4 + 0x23);
  return unaff_r4;
}


