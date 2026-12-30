// FUN_0c8f8cec @ 0xc8f8cec  (thumb)

undefined4 FUN_0c8f8cec(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_3 == 0) {
    FUN_0c8f8b88(*(undefined4 *)(param_1 + 4));
    uVar3 = 0;
  }
  else {
    do {
      uVar1 = FUN_0c2e1494(*(undefined4 *)(param_1 + 8));
      if (uVar1 <= uVar3) {
        return 4;
      }
      iVar2 = FUN_0c2e1474(*(undefined4 *)(param_1 + 8),uVar3);
      uVar3 = uVar3 + 1;
    } while (*(int *)(param_3 + 8) != iVar2);
    FUN_0c8f8b88(*(undefined4 *)(param_1 + 4));
  }
  FUN_0c2e13e8(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_2 + 8),uVar3);
  iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x17c))();
  if ((iVar2 != 0) || (iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x180))(), iVar2 != 0)) {
    FUN_0c2e18a8(0,*(undefined4 *)(param_2 + 8));
  }
  return 0;
}


