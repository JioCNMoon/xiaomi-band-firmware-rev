//  @ 0xc46a05c  (thumb)

int FUN_0c46a05c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = func_0x0c071170(0x10);
  func_0x0c4349c0(iVar1,0,0x10);
  iVar2 = func_0x0c071170(0x10);
  func_0x0c4349c0(iVar2,0,0x10);
  func_0x0c4349f0(iVar2,param_1 + (1 - param_2) * 0x10 + 0x1e,8);
  func_0x0c4349f0(iVar2 + 8,param_1 + param_2 * 0x10 + 0x1e);
  func_0x0c3344d4(param_1,iVar2,iVar1);
  uVar3 = (uint)*(byte *)(param_1 + 0x14);
  if ((uint)*(byte *)(param_1 + 0x1b) <= (uint)*(byte *)(param_1 + 0x14)) {
    uVar3 = (uint)*(byte *)(param_1 + 0x1b);
  }
  if (uVar3 < 0x10) {
    func_0x0c4349c0(iVar1 + uVar3,0,0x10 - uVar3);
  }
  func_0x0c070790(iVar2);
  return iVar1;
}


