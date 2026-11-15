//  @ 0xc1f07cc  (thumb)

undefined4 FUN_0c1f07cc(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r7;
  undefined4 uVar3;
  
  func_0x0c1be9ee();
  func_0x0c1bbaba();
  func_0x0c1bba44();
  func_0x0c1c1158();
  iVar1 = func_0x0c3c86d4();
  func_0x0c1be9ee(iVar1,0);
  func_0x0c1bbaba(iVar1,0x10);
  *(int *)(iVar1 + 0x10) = unaff_r4;
  uVar3 = *(undefined4 *)(unaff_r4 + 0x50);
  iVar2 = func_0x0c1c1348(iVar1);
  *(int *)(unaff_r7 + 4) = iVar2;
  if (iVar2 == 0) {
    func_0x0c06b0e8();
  }
  else {
    iVar2 = func_0x0c2ebdf0(uVar3);
    *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(unaff_r7 + 4);
    func_0x0c1b9c90(uVar3,iVar2);
  }
  uVar3 = func_0x0c1bf09c(iVar1);
  func_0x0c2f3a00();
  func_0x0c1baf58(uVar3,0x146,0xd2);
  FUN_0c1efff6(uVar3);
  func_0x0c1be9ee(uVar3,0);
  func_0x0c1bbaba(uVar3,0x10);
  func_0x0c1bba44(uVar3,2);
  func_0x0c1c1158(uVar3,&UNK_0c26f651,0);
  func_0x0c3c86a4();
  func_0x0c06b0e8(3,0x2c689b7a,0x2c689ae5,0x2c68cc90);
  return uVar3;
}


