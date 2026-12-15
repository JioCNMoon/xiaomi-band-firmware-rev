// FUN_0c433224 @ 0xc433224  (thumb)

undefined4 FUN_0c433224(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_3 != 0) {
    param_3 = param_3 + 0x80;
  }
  uVar3 = 0;
  if (param_3 == 0) {
    FUN_0c452dd8(*(undefined4 *)(param_1 + 0x84));
    uVar3 = 0;
  }
  else {
    do {
      uVar1 = FUN_0c33fbe4(*(undefined4 *)(param_1 + 0x88));
      if (uVar1 <= uVar3) {
        return 4;
      }
      iVar2 = FUN_0c33fbc4(*(undefined4 *)(param_1 + 0x88),uVar3);
      uVar3 = uVar3 + 1;
    } while (*(int *)(param_3 + 8) != iVar2);
    FUN_0c452dd8(*(undefined4 *)(param_1 + 0x84));
  }
  FUN_0c33fb2c(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_2 + 0x88),uVar3);
  iVar2 = (**(code **)(**(int **)(param_1 + 0x84) + 0x18c))();
  if ((iVar2 != 0) || (iVar2 = (**(code **)(**(int **)(param_1 + 0x84) + 400))(), iVar2 != 0)) {
    FUN_0c340050(0,*(undefined4 *)(param_2 + 0x88));
  }
  return 0;
}


