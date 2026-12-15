// FUN_0c3397c0 @ 0xc3397c0  (thumb)

void FUN_0c3397c0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c3387bc();
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x20);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = FUN_0c3387bc(param_1);
    if (iVar2 == 0) {
      if (iVar3 == 0 && iVar1 == 0) {
        iVar1 = 1;
        iVar3 = 0;
      }
      FUN_0c331208(param_1,0,iVar1,iVar3,param_2,0);
      return;
    }
  }
  return;
}


