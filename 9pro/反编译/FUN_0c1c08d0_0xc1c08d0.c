// FUN_0c1c08d0 @ 0xc1c08d0  (thumb)

int FUN_0c1c08d0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 4);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar1 = interconnect_state_clear(iVar4);
      for (iVar3 = 0; iVar1 != iVar3; iVar3 = iVar3 + 1) {
        iVar2 = FUN_0c1c073c(iVar4,iVar3);
        if (param_1 == iVar2) {
          return iVar3;
        }
      }
      iVar4 = -1;
    }
  }
  return iVar4;
}


