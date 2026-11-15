//  @ 0xc29f5d2  (thumb)

void FUN_0c29f5d2(void)

{
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  do {
    func_0x0c4349f0(unaff_r5 * 0x14 + *(int *)(unaff_r7 + 0x14),unaff_r8);
    unaff_r5 = unaff_r5 + 1;
    unaff_r8 = unaff_r8 + 0x14;
    func_0x0c06b0e8(6);
  } while (unaff_r5 < *(int *)(unaff_r6 + 4));
  func_0x0c44f53e();
  if (*(int *)(unaff_r7 + 0x14) != 0) {
    func_0x0c1d8498();
  }
  return;
}


