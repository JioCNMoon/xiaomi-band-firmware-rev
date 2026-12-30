// FUN_0c0bf8dc @ 0xc0bf8dc  (FUN_0c3a2658)

void FUN_0c0bf8dc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 + 0x34;
  iVar2 = *(int *)(param_2 + 0x38);
  while (iVar2 != 0) {
    uVar1 = func_0x0c0a9e18(iVar3);
    func_0x0c0a9ce8(iVar3,uVar1);
    func_0x0c0adae4(uVar1);
    iVar2 = *(int *)(param_2 + 0x38);
  }
  func_0x0c0a9d3c(iVar3,0,param_3,0,param_4);
  return;
}


