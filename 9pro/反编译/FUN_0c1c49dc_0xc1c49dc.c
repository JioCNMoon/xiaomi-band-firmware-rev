// FUN_0c1c49dc @ 0xc1c49dc  (thumb)

void FUN_0c1c49dc(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  if ((param_2 != 0) || (param_2 = FUN_0c1b9b68(uRam200bf4a4), param_2 != 0)) {
    FUN_0c1c456c(param_1,param_2);
    for (iVar2 = *(int *)(param_2 + 4); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
      iVar1 = interconnect_state_clear(iVar2);
      bVar4 = false;
      for (iVar3 = 0; iVar3 != iVar1; iVar3 = iVar3 + 1) {
        if (bVar4) {
          FUN_0c1c456c(param_1);
        }
        else {
          bVar4 = param_2 == *(int *)(**(int **)(iVar2 + 8) + iVar3 * 4);
        }
      }
      FUN_0c1c0ad4(iVar2,0x18,param_1);
      FUN_0c1c0ad4(iVar2,0x19,param_1);
      FUN_0c1c0ad4(iVar2,0x1a,param_1);
      param_2 = iVar2;
    }
  }
  return;
}


