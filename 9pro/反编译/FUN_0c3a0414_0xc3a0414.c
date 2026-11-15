//  @ 0xc3a0414  (thumb)

void FUN_0c3a0414(void)

{
  uint *unaff_r4;
  int unaff_r6;
  int iVar1;
  int unaff_r7;
  
  if (*(int *)(unaff_r7 + 0x14) != unaff_r6) {
    *unaff_r4 = *unaff_r4 | 0x40;
    func_0x0c463cd0();
  }
  func_0x0c34f82c(unaff_r7 + 0x14);
  iVar1 = *(int *)(unaff_r7 + 0x14);
  func_0x0c34f414(unaff_r7 + 0x14);
  if (*(int *)(unaff_r7 + 0x14) != iVar1) {
    *unaff_r4 = *unaff_r4 | 0x80;
    func_0x0c463cd0(iVar1,unaff_r4 + 10);
  }
  return;
}


