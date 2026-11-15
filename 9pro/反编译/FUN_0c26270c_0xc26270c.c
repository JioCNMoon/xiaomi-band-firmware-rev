//  @ 0xc26270c  (thumb)

void FUN_0c26270c(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar4 = *param_2;
  FUN_0c261ac4(*(undefined4 *)(param_2[1] + 0x1c),uVar4);
  func_0x0c1c2cf2(param_1);
  uVar1 = func_0x0c1c073c(param_1,0);
  uVar1 = FUN_0c258796(param_1,uVar1);
  func_0x0c47ae3c(uVar1,uVar4);
  iVar2 = FUN_0c261b18(uVar1,0,param_2);
  iVar5 = *(int *)(iVar2 + 0x60);
  iVar3 = iVar2;
  if (iVar5 != 0) {
    func_0x0c1bba44(iVar5,0x4000);
    func_0x0c1bbaba(iVar5,2);
    iVar3 = iVar5;
  }
  func_0x0c1c1158(iVar3,&UNK_0c2e26ad,7,param_2);
  func_0x0c1bafe2(iVar2,2,0,0x38);
  FUN_0c262488(uVar1,iVar2,param_2);
  return;
}


