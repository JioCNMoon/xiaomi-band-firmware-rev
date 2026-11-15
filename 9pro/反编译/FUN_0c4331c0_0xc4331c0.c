//  @ 0xc4331c0  (thumb)

void FUN_0c4331c0(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  func_0x0c068350();
  iVar1 = func_0x0c2407dc(1);
  func_0x0c4349c0(unaff_r7 + 0x10,0);
  *(undefined **)(unaff_r7 + 0xc) = &UNK_0c2c59cd;
  uVar2 = func_0x0c0645e0(0x2c76dd42);
  *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
  uVar2 = func_0x0c0645e0(0x2c76dd51);
  func_0x0c1f4f60(iVar1,1,0x2c76dd6a,uVar2);
  uVar2 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(iVar1,uVar2,0xa0000);
  uVar2 = func_0x0c2f3b20(0x200c90a0);
  func_0x0c1c305a(iVar1,uVar2,0xb0000);
  func_0x0c1bc8b8(*(undefined4 *)(iVar1 + 0x54),*(undefined4 *)(iVar1 + 0x38),0xe,0);
  func_0x0c070790();
  uRam200cbf07 = 1;
  return;
}


