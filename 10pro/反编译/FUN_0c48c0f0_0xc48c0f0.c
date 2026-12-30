// FUN_0c48c0f0 @ 0xc48c0f0  (thumb)

void FUN_0c48c0f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  func_0x0c4c91b0(param_1,4);
  func_0x0c4c91b0(param_1,0x10);
  uVar1 = FUN_0c408ad0(param_1);
  func_0x0c4c8628(uVar1,param_2,0x200007d1);
  func_0x0c4c7cf0(uVar1);
  uVar2 = FUN_0c408ae0(param_1);
  func_0x0c4c8628(uVar2,param_2,0x200007d1);
  func_0x0c4c9318(uVar2,param_2,0);
  func_0x0c4c8d78(uVar2,param_3,0);
  func_0x0c4c8bf8(uVar2,3);
  iVar3 = FUN_0c408b30(param_1);
  if (iVar3 != 0) {
    func_0x0c4c8ef0(iVar3,uVar2,0xd,0,2);
  }
  iVar3 = FUN_0c408c60(param_1);
  if (iVar3 != 0) {
    func_0x0c4c8ef0(iVar3,uVar1,0x14,5,0);
  }
  return;
}


