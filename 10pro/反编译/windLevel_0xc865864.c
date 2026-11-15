// windLevel @ 0xc865864  (FUN_0c3a2658)

void windLevel(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*(int *)(param_1 + 8) != 0) {
    func_0x0c4c8c08();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  while (*(int *)(param_1 + 0x18) != 0) {
    piVar1 = *(int **)(param_1 + 0x14);
    piVar3 = (int *)piVar1[1];
    piVar4 = (int *)piVar1[2];
    *(int **)(*piVar1 + 4) = piVar3;
    *piVar3 = *piVar1;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
    func_0x0c688864(piVar1,0xc);
    if (piVar4 == (int *)0x0) goto LAB_0c8658ce;
    (**(code **)(*piVar4 + 0x20))(piVar4,1);
  }
  iVar2 = *(int *)(param_1 + 0x24);
  while( true ) {
    if (iVar2 == 0) {
      return;
    }
    piVar1 = *(int **)(param_1 + 0x20);
    piVar3 = (int *)piVar1[1];
    piVar4 = (int *)piVar1[2];
    *(int **)(*piVar1 + 4) = piVar3;
    *piVar3 = *piVar1;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    func_0x0c688864(piVar1,0xc);
    if (piVar4 == (int *)0x0) break;
    (**(code **)(*piVar4 + 0x20))(piVar4,1);
LAB_0c8658ce:
    iVar2 = *(int *)(param_1 + 0x24);
  }
  return;
}


