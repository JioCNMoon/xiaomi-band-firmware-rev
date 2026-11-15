//  @ 0xc268e7c  (thumb)

void FUN_0c268e7c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 == 0) {
    uVar2 = (uint)param_5;
    iVar3 = iVar1;
    func_0x0c1f5ad4();
    if (*(int *)(param_1 + 0x50) != 0) {
      func_0x0c434f78(*(int *)(param_1 + 0x50),0x90,param_3,param_4,iVar1,iVar3,uVar2);
    }
  }
  else {
    iVar1 = 0;
    iVar3 = 0;
    func_0x0c1f6ae4();
  }
  func_0x0c1f67f8(param_1,2,param_3,param_4,iVar1,iVar3);
  return;
}


