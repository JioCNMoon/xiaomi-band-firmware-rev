//  @ 0xc269c38  (thumb)

int FUN_0c269c38(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c1bef90(0x2c6b9868,param_1);
  func_0x0c1be908();
  iVar2 = func_0x0c27a9f8(param_2);
  if (iVar2 != 0) {
    uVar3 = func_0x0c1bef90(0x2c6b7140,iVar1);
    func_0x0c1be908();
    func_0x0c1bafe2(uVar3,7,0x10,0);
  }
  *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) & 0xffffffef;
  FUN_0c269540(iVar1);
  return iVar1;
}


