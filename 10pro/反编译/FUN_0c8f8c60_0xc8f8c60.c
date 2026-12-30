// FUN_0c8f8c60 @ 0xc8f8c60  (thumb)

undefined4 FUN_0c8f8c60(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if (param_3 == 0) {
    FUN_0c8f8b88(*(undefined4 *)(param_1 + 4));
    uVar3 = *(undefined4 *)(param_1 + 8);
    uVar4 = *(undefined4 *)(param_2 + 8);
    uVar5 = FUN_0c2e1494(uVar3);
  }
  else {
    uVar5 = 0;
    while( true ) {
      uVar2 = FUN_0c2e1494(*(undefined4 *)(param_1 + 8));
      if (uVar2 <= uVar5) {
        return 4;
      }
      iVar1 = FUN_0c2e1474(*(undefined4 *)(param_1 + 8),uVar5);
      if (*(int *)(param_3 + 8) == iVar1) break;
      uVar5 = uVar5 + 1;
    }
    FUN_0c8f8b88(*(undefined4 *)(param_1 + 4));
    uVar4 = *(undefined4 *)(param_2 + 8);
    uVar3 = *(undefined4 *)(param_1 + 8);
  }
  FUN_0c2e13e8(uVar3,uVar4,uVar5);
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x17c))();
  if ((iVar1 != 0) || (iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x180))(), iVar1 != 0)) {
    FUN_0c2e18a8(0,*(undefined4 *)(param_2 + 8));
  }
  return 0;
}


