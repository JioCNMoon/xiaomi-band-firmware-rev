// FUN_0c8092b8 @ 0xc8092b8  (thumb)

void FUN_0c8092b8(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x20);
  piVar3 = *(int **)(param_1 + 0x24);
  while (piVar3 != piVar4) {
    while( true ) {
      piVar1 = (int *)piVar3[-2];
      piVar3 = piVar3 + -6;
      if (piVar3 != piVar1) break;
      (**(code **)(*piVar3 + 0x10))(piVar3);
      if (piVar4 == piVar3) goto LAB_0c8092ea;
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
  }
LAB_0c8092ea:
  *(int **)(param_1 + 0x24) = piVar4;
  if ((*(int *)(param_1 + 0x1c) != 0) && (iVar2 = FUN_0c21b98c(), iVar2 == 0)) {
    FUN_0c21b874(*(undefined4 *)(param_1 + 0x1c),&UNK_0c8c9241);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return;
  }
  return;
}


