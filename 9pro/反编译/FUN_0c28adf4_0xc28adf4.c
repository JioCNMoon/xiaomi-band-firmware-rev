// FUN_0c28adf4 @ 0xc28adf4  (thumb)

void FUN_0c28adf4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (((*(int *)(param_1 + 0x2c) != 0) && (*(int *)(param_1 + 0x40) != 0)) &&
     (*(int *)(param_1 + 0x3c) != 0)) {
    FUN_0c28ad50();
    iVar2 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(iVar2 + 4);
    while( true ) {
      iVar1 = *(int *)(param_1 + 0x30);
      iVar2 = *(int *)(iVar2 + iVar1);
      if (iVar2 == 0) break;
      iVar3 = iVar3 + -1;
      *(int *)(iVar2 + 4) = iVar3;
      FUN_0c28ad50(param_1,iVar2,param_3,iVar1,param_4);
    }
    iVar2 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(iVar2 + 4);
    while( true ) {
      iVar1 = *(int *)(param_1 + 0x30);
      iVar2 = *(int *)(iVar2 + iVar1 + 4);
      if (iVar2 == 0) break;
      iVar3 = iVar3 + 1;
      *(int *)(iVar2 + 4) = iVar3;
      FUN_0c28ad50(param_1,iVar2,param_3,iVar1,param_4);
    }
  }
  return;
}


