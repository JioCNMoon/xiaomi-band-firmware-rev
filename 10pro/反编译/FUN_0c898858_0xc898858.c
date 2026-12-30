// FUN_0c898858 @ 0xc898858  (thumb)

undefined4 FUN_0c898858(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_r3;
  int unaff_r4;
  
  if (in_r3 == 0) {
    uVar1 = FUN_0c8cdfd0();
  }
  else {
    uVar1 = *(undefined4 *)(in_r3 + 0x14);
  }
  uVar1 = func_0x0c4c7fc8(uVar1);
  *(undefined4 *)(unaff_r4 + 0x14) = uVar1;
  func_0x0c4c7eb8();
  func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x14),2);
  func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x14),0x4000);
  func_0x0c4c8490(*(undefined4 *)(unaff_r4 + 0x14),1,0);
  iVar2 = func_0x0c4c7f38(*(undefined4 *)(unaff_r4 + 0xbc),*(undefined4 *)(unaff_r4 + 0xc0),0x10,0);
  *(int *)(unaff_r4 + 0x25c) = iVar2;
  if (iVar2 != 0) {
    func_0x0c4c8b60(iVar2,0);
    func_0x0c4c8fe8(*(undefined4 *)(unaff_r4 + 0x14),*(undefined4 *)(unaff_r4 + 0x25c));
    func_0x0c4c92f0(*(undefined4 *)(unaff_r4 + 0x14),1);
    uVar1 = FUN_0c8c91e4();
    return uVar1;
  }
  return 1;
}


