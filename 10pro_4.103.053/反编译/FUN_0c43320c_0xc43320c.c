// FUN_0c43320c @ 0xc43320c  (thumb)

undefined4 FUN_0c43320c(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if (param_3 != 0) {
    param_3 = param_3 + 0x80;
  }
  if (param_3 == 0) {
    FUN_0c452dd8(*(undefined4 *)(param_1 + 0x84));
    uVar3 = *(undefined4 *)(param_1 + 0x88);
    uVar4 = *(undefined4 *)(param_2 + 0x88);
    uVar5 = FUN_0c33fbe4(uVar3);
  }
  else {
    uVar5 = 0;
    while( true ) {
      uVar2 = FUN_0c33fbe4(*(undefined4 *)(param_1 + 0x88));
      if (uVar2 <= uVar5) {
        return 4;
      }
      iVar1 = FUN_0c33fbc4(*(undefined4 *)(param_1 + 0x88),uVar5);
      if (*(int *)(param_3 + 8) == iVar1) break;
      uVar5 = uVar5 + 1;
    }
    FUN_0c452dd8(*(undefined4 *)(param_1 + 0x84));
    uVar4 = *(undefined4 *)(param_2 + 0x88);
    uVar3 = *(undefined4 *)(param_1 + 0x88);
  }
  FUN_0c33fb2c(uVar3,uVar4,uVar5);
  iVar1 = (**(code **)(**(int **)(param_1 + 0x84) + 0x18c))();
  if ((iVar1 != 0) || (iVar1 = (**(code **)(**(int **)(param_1 + 0x84) + 400))(), iVar1 != 0)) {
    FUN_0c340050(0,*(undefined4 *)(param_2 + 0x88));
  }
  return 0;
}


