//  @ 0xc39ed24  (thumb)

void FUN_0c39ed24(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  
  FUN_0c39ecc8();
  func_0x0c1d9218(unaff_r7 + 4);
  uVar2 = *(uint *)(unaff_r5 + 0x2a8);
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r5 + 0x240);
  if ((int)uVar2 < 1) {
    func_0x0c1c06dc();
    iVar1 = func_0x0c1d78fc();
    uVar2 = func_0x0c1d79bc((iVar1 << 1) >> 2,0,unaff_r8 - unaff_r6);
    if (399 < uVar2) {
      uVar2 = 400;
    }
    if (uVar2 < 200) {
      uVar2 = 200;
    }
  }
  *(uint *)(unaff_r7 + 0x30) = uVar2;
  *(undefined **)(unaff_r7 + 0x20) = &UNK_0c25831f;
  *(int *)(unaff_r7 + 0x24) = unaff_r6;
  *(int *)(unaff_r7 + 0x28) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x10) = 0xc421b75;
  *(int *)(unaff_r7 + 0x2c) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 8) = unaff_r9;
  *(int *)(unaff_r7 + 0x1c) = unaff_r5;
  func_0x0c1dbb58(unaff_r7 + 4);
  return;
}


