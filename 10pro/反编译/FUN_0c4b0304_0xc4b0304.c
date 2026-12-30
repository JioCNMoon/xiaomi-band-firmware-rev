// FUN_0c4b0304 @ 0xc4b0304  (thumb)

void FUN_0c4b0304(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = *param_2;
  FUN_0c4f7738(*(undefined4 *)(param_2[1] + 0x1c),uVar4);
  func_0x0c4c8a30(param_1);
  uVar1 = func_0x0c4c86e0(param_1,0);
  uVar1 = FUN_0c4caffc(param_1,uVar1);
  FUN_0c4ff658(uVar1,uVar4);
  uVar4 = FUN_0c4ff87c(uVar1,0,param_2);
  FUN_0c409234();
  iVar2 = FUN_0c408c60(uVar4);
  if (iVar2 == 0) {
    func_0x0c4c83f0(uVar4,&UNK_0c570449,7,param_2);
  }
  else {
    func_0x0c4c8960(iVar2,0x4000);
    func_0x0c4c91b0(iVar2,2);
    func_0x0c4c83f0(iVar2,&UNK_0c570449,7,param_2);
  }
  func_0x0c4c9188(uVar4,2,0,0x38);
  uVar3 = FUN_0c408ae0(uVar4);
  func_0x0c4c8bf8(uVar3,0);
  func_0x0c4c8628(uVar3,0xd8,0x200007d1);
  FUN_0c4b0270(uVar1,uVar4,param_2);
  return;
}


