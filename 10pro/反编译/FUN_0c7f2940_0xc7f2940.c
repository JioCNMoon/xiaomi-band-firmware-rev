// FUN_0c7f2940 @ 0xc7f2940  (FUN_0c3a2658)

void FUN_0c7f2940(int param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iStack_28;
  int iStack_24;
  int *piStack_18;
  
  piVar2 = (int *)*param_2;
  if (piVar2 != *(int **)(param_1 + 100)) {
    iVar4 = param_2[1];
    if (iVar4 != 0) {
      piVar3 = (int *)(iVar4 + 4);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
    }
    piVar3 = *(int **)(param_1 + 0x68);
    *(int **)(param_1 + 100) = piVar2;
    *(int *)(param_1 + 0x68) = iVar4;
    if (piVar3 != (int *)0x0) {
      iVar4 = piVar3[1];
      piVar3[1] = iVar4 + -1;
      if (iVar4 == 0) {
        (**(code **)(*piVar3 + 8))(piVar3);
        func_0x0c15ca60(piVar3);
      }
      piVar2 = *(int **)(param_1 + 100);
    }
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    if (piVar2 != (int *)0x0) {
      iStack_28 = 0x2cda6ec8;
      iStack_24 = param_1;
      piStack_18 = &iStack_28;
      (**(code **)(*piVar2 + 0x14))(piVar2,&iStack_28);
      if (piStack_18 == &iStack_28) {
        (**(code **)(iStack_28 + 0x10))();
        return;
      }
      if (piStack_18 != (int *)0x0) {
        (**(code **)(*piStack_18 + 0x14))();
      }
    }
  }
  return;
}


