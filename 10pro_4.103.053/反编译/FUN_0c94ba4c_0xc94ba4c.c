// FUN_0c94ba4c @ 0xc94ba4c  (thumb)

int FUN_0c94ba4c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  
  if (*(int *)(*(int *)(param_1 + 0x3c) + 0x28) == 0) {
    FUN_0ca4ef40(3,0,0x2cce6c7c,0x2ce0d03c,0x2cbd6e68);
  }
  else {
    pcVar3 = *(code **)(*(int *)(param_1 + 0x3c) + 0x24);
    if (pcVar3 == (code *)0x0) {
      FUN_0ca4ef40(3,0,0x2cce6cac,0x2ce0d03c,0x2cbd6e68);
    }
    else {
      iVar1 = (*pcVar3)();
      if (iVar1 < 0) {
        FUN_0ca4ef40(3,0,0x2cce6cdc,0x2ce0d03c,0x2cbd6e68,param_2,iVar1);
        return iVar1;
      }
      iVar1 = (**(code **)(*(int *)(param_1 + 0x3c) + 0x28))();
      if (iVar1 < 0) {
        FUN_0ca4ef40(3,0,0x2cce6d08,0x2ce0d03c,0x2cbd6e68,iVar1);
        return iVar1;
      }
      if (param_2 != 2) {
        return iVar1;
      }
      pcVar3 = *(code **)(*(int *)(param_1 + 0x3c) + 0x54);
      if (pcVar3 != (code *)0x0) {
        iVar2 = (*pcVar3)();
        if (iVar2 != 0) {
          return iVar1;
        }
        FUN_0ca4ef40(3,0,0x2cce6d64,0x2ce0d03c,0x2cbd6e68);
        return -5;
      }
      FUN_0ca4ef40(3,0,0x2cce6d30,0x2ce0d03c,0x2cbd6e68);
    }
  }
  return -0x19;
}


