//  @ 0xc2bd048  (thumb)

undefined4 FUN_0c2bd048(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = func_0x0c3c86d4();
  func_0x0c2f3a00();
  uVar1 = func_0x0c1bf09c(uVar1);
  func_0x0c2f3a00();
  func_0x0c1bbaba(uVar1,0x10);
  func_0x0c1baf58(uVar1,0x148,0xd0);
  func_0x0c1c2f3a(uVar1,0xff222222,0);
  func_0x0c1c309a(uVar1,0x18,0);
  func_0x0c1bafe2(uVar1,2,0);
  uVar4 = *(undefined4 *)(param_1 + 0x50);
  iVar2 = func_0x0c1c1348(uVar1);
  if (iVar2 != 0) {
    iVar3 = func_0x0c2ebdf0(uVar4);
    *(int *)(iVar3 + 4) = iVar2;
    func_0x0c1b9c90(uVar4,iVar3);
  }
  return uVar1;
}


