//  @ 0xc276f60  (thumb)

void FUN_0c276f60(void)

{
  undefined4 uVar1;
  int in_r3;
  undefined4 unaff_r4;
  int unaff_r6;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (in_r3 == 0x190001) {
      func_0x0c0645e0(0x2c6bb79e);
    }
  }
  else {
    func_0x0c0645e0(0x2c6bb762);
  }
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  func_0x0c276228();
  uVar1 = FUN_unresolved();
  *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
  uVar1 = func_0x0c0645e0(0x2c6bb7cc);
  *(undefined4 *)(unaff_r7 + 0x38) = uVar1;
  *(undefined **)(unaff_r7 + 0x3c) = &UNK_0c2f3131;
  *(undefined4 *)(unaff_r7 + 0x40) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x44) = 0xffe61b;
  *(undefined4 *)(unaff_r7 + 0x60) = 0;
  *(undefined4 *)(unaff_r7 + 100) = 0;
  uVar1 = func_0x0c0645e0(0x2c6b7a65);
  *(undefined4 *)(unaff_r7 + 0x58) = uVar1;
  *(undefined **)(unaff_r7 + 0x5c) = &UNK_0c2f2a9d;
  if (unaff_r6 != 0) {
    uVar1 = func_0x0c0645e0(0x2c6bbf67,*(undefined4 *)(unaff_r7 + 0xc));
    *(undefined4 *)(unaff_r7 + 0x58) = uVar1;
  }
  FUN_0c27123c();
  func_0x0c3b4944();
  return;
}


