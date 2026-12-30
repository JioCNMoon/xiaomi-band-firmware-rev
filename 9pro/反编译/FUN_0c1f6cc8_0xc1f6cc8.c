// FUN_0c1f6cc8 @ 0xc1f6cc8  (thumb)

void FUN_0c1f6cc8(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  piVar1 = (int *)(param_1 + 0x3c);
  if (param_2 == 0) {
    piVar1 = (int *)(param_1 + 0x38);
  }
  iVar5 = *piVar1;
  if (iVar5 != 0) {
    for (uVar4 = 0; uVar3 = interconnect_state_clear(param_1), uVar4 < uVar3; uVar4 = uVar4 + 1) {
      uVar2 = FUN_0c1c073c(param_1,uVar4);
      FUN_0c1f6c9e(uVar2,param_2,iVar5);
    }
  }
  return;
}


