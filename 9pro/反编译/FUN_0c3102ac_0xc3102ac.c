// FUN_0c3102ac @ 0xc3102ac  (thumb)

void FUN_0c3102ac(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  
  func_0x0c4349f0();
  *(byte *)(unaff_r4 + 1) = *(byte *)(unaff_r4 + 1) | 0x80;
  if ((*(byte *)(unaff_r4 + 1) & 0x20) <= (*(byte *)(unaff_r5 + 1) & 0x20)) {
    func_0x0c4349f0(unaff_r4 + 0x2e,unaff_r5 + 0x2e,0x10);
    *(byte *)(unaff_r4 + 1) = *(byte *)(unaff_r4 + 1) | 0x20;
  }
  if ((*(byte *)(unaff_r4 + 1) & 0x10) <= (*(byte *)(unaff_r5 + 1) & 0x10)) {
    func_0x0c4349f0(unaff_r4 + 2,unaff_r5 + 2);
    *(byte *)(unaff_r4 + 1) = *(byte *)(unaff_r4 + 1) | 0x10;
  }
  uVar2 = *(byte *)(unaff_r5 + 1) & 0x44 | (uint)*(byte *)(unaff_r4 + 1);
  *(char *)(unaff_r4 + 1) = (char)uVar2;
  if (-1 < (int)((uVar2 & *(byte *)(unaff_r5 + 1)) << 0x1f)) {
    iVar1 = FUN_0c42872c(unaff_r5 + 0x14,10);
    if (iVar1 == 0) {
      func_0x0c4349f0(unaff_r4 + 0x14,unaff_r5 + 0x14,2);
      func_0x0c4349f0(unaff_r4 + 0x16,unaff_r5 + 0x16,8);
    }
  }
  return;
}


