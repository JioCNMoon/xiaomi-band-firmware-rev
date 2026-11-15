//  @ 0xc324c50  (thumb)

void FUN_0c324c50(void)

{
  int unaff_r4;
  int iVar1;
  int unaff_r7;
  
  func_0x0c3355c8(*(undefined4 *)(unaff_r7 + 4));
  func_0x0c30e936(0x200d5148);
  while (*(int *)(unaff_r4 + 0x10) != 0) {
    func_0x0c329df0();
  }
  while (*(int *)(unaff_r4 + 8) != 0) {
    FUN_0c3245a8(*(int *)(unaff_r4 + 8),1);
  }
  while (iVar1 = *(int *)(unaff_r4 + 0x18), iVar1 != 0) {
    translateY(iVar1,1);
  }
  FUN_0c323f0c(0,0);
  maxHeight(0,0);
  func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x1c0));
  func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x1c4));
  func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x1c8));
  func_0x0c4349c0(0x200d5148,0,0x1ec);
  func_0x0c30ed30(iRam200d5138);
  iRam200d5138 = iVar1;
  return;
}


