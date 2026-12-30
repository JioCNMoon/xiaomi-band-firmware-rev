// FUN_0c8f8c0c @ 0xc8f8c0c  (thumb)

undefined4 FUN_0c8f8c0c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_0c8f8b88(*(undefined4 *)(param_1 + 4));
  uVar3 = *(undefined4 *)(param_1 + 8);
  uVar4 = *(undefined4 *)(param_2 + 8);
  uVar1 = FUN_0c2e1494(uVar3);
  FUN_0c2e13e8(uVar3,uVar4,uVar1);
  iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x17c))();
  if ((iVar2 != 0) || (iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x180))(), iVar2 != 0)) {
    FUN_0c2e18a8(0,*(undefined4 *)(param_2 + 8));
  }
  return 0;
}


