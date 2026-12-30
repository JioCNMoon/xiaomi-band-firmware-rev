// FUN_0c315700 @ 0xc315700  (thumb)

void FUN_0c315700(void)

{
  int iVar1;
  int unaff_r4;
  undefined1 unaff_r6;
  
  iVar1 = FUN_0c06674e();
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_r4 + 0x7a) = unaff_r6;
    func_0x0c4349f0();
    if ((*(uint *)(unaff_r4 + 0x8c) & 0x1000000) == 0) {
      *(undefined1 *)(unaff_r4 + 0x6a) = 0;
      func_0x0c4349f0(unaff_r4 + 100);
    }
  }
  return;
}


