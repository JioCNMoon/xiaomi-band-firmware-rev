// FUN_0c9dd794 @ 0xc9dd794  (thumb)

int FUN_0c9dd794(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_1 != 0) {
    iVar4 = PhJfKmI();
    if (iVar4 != 0) {
      iVar3 = *(int *)(*(int *)(param_1 + 4) + 4);
      iVar2 = *(int *)(param_1 + 4);
      while (iVar1 = iVar3, param_1 != iVar2) {
        uVar5 = FUN_0c9dd274(iVar2 + -0xe4);
        FUN_0c176110(iVar4,uVar5);
        iVar3 = *(int *)(iVar1 + 4);
        iVar2 = iVar1;
      }
      return iVar4;
    }
    FUN_0c130d20(3,0x2cb88760,0x2ccb6200,0x2cdbfd40,0x2cb3adfc);
  }
  return 0;
}


