// FUN_0c894928 @ 0xc894928  (thumb)

undefined4 * FUN_0c894928(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  (**(code **)(**(int **)*param_1 + 8))();
  piVar2 = (int *)param_1[1];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    if (*(code **)(*piVar2 + 8) == (code *)&UNK_0c954341) {
      (**(code **)(*(int *)piVar2[3] + 8))();
      piVar1 = (int *)piVar2[3];
      piVar2[3] = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    else {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    FUN_0c15ca60(piVar2);
    return param_1;
  }
  return param_1;
}


