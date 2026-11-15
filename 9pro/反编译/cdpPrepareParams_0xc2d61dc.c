// cdpPrepareParams @ 0xc2d61dc  (thumb)

void cdpPrepareParams(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  int unaff_r4;
  int iVar2;
  
  *(undefined4 *)(unaff_r4 + 0x2c) = in_r3;
  FUN_0c2d5fc4();
  iVar2 = *(int *)(unaff_r4 + 0x2c);
  if (iVar2 != 0) {
    uVar1 = *(undefined4 *)(unaff_r4 + 0x24);
    if (*(int *)(unaff_r4 + 0x38) != 0) {
      func_0x0c1bc8b8(*(int *)(unaff_r4 + 0x38),uVar1,0xd,0);
      uVar1 = *(undefined4 *)(unaff_r4 + 0x38);
      iVar2 = *(int *)(unaff_r4 + 0x2c);
    }
    func_0x0c1bc8b8(iVar2,uVar1,0xd,0);
  }
  func_0x0c1c11e4();
  func_0x0c1c11e4();
  func_0x0c1c1158();
  func_0x0c1c11e4(*(undefined4 *)(unaff_r4 + 0x34),&UNK_0c354a59);
  func_0x0c1c1158(*(undefined4 *)(unaff_r4 + 0x34),&UNK_0c354a59,7);
  return;
}


