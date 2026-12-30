// FUN_0c4ff040 @ 0xc4ff040  (thumb)

void FUN_0c4ff040(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *param_2;
  FUN_0c4f7738(*(undefined4 *)(param_2[1] + 0x1c),uVar3);
  func_0x0c4c8a30(param_1);
  uVar1 = func_0x0c4c86e0(param_1,0);
  uVar1 = FUN_0c4caffc(param_1,uVar1);
  FUN_0c4ff658(uVar1,uVar3);
  uVar3 = FUN_0c4ff87c(uVar1,0,param_2);
  iVar2 = FUN_0c408c60();
  if (iVar2 == 0) {
    func_0x0c4c83f0(uVar3,&UNK_0c5befc9,7,param_2);
  }
  else {
    func_0x0c4c8960(iVar2,0x4000);
    func_0x0c4c91b0(iVar2,2);
    func_0x0c4c83f0(iVar2,&UNK_0c5befc9,7,param_2);
  }
  func_0x0c4c9188(uVar3,2,0,0x3c);
  FUN_0c4fec7c(uVar1,uVar3,param_2);
  return;
}


