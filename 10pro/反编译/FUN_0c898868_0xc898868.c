// FUN_0c898868 @ 0xc898868  (thumb)

undefined4 FUN_0c898868(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x14));
  func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x14),0x4000);
  func_0x0c4c8490(*(undefined4 *)(unaff_r4 + 0x14),1,0);
  iVar1 = func_0x0c4c7f38(*(undefined4 *)(unaff_r4 + 0xbc),*(undefined4 *)(unaff_r4 + 0xc0),0x10,0);
  *(int *)(unaff_r4 + 0x25c) = iVar1;
  if (iVar1 != 0) {
    func_0x0c4c8b60(iVar1,0);
    func_0x0c4c8fe8(*(undefined4 *)(unaff_r4 + 0x14),*(undefined4 *)(unaff_r4 + 0x25c));
    func_0x0c4c92f0(*(undefined4 *)(unaff_r4 + 0x14),1);
    uVar2 = FUN_0c8c91e4();
    return uVar2;
  }
  return 1;
}


