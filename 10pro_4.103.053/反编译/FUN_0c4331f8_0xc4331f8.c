// FUN_0c4331f8 @ 0xc4331f8  (thumb)

undefined4 FUN_0c4331f8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_0c452dd8(*(undefined4 *)(param_1 + 0x84));
  uVar3 = *(undefined4 *)(param_1 + 0x88);
  uVar4 = *(undefined4 *)(param_2 + 0x88);
  uVar1 = FUN_0c33fbe4(uVar3);
  FUN_0c33fb2c(uVar3,uVar4,uVar1);
  iVar2 = (**(code **)(**(int **)(param_1 + 0x84) + 0x18c))();
  if ((iVar2 != 0) || (iVar2 = (**(code **)(**(int **)(param_1 + 0x84) + 400))(), iVar2 != 0)) {
    FUN_0c340050(0,*(undefined4 *)(param_2 + 0x88));
  }
  return 0;
}


