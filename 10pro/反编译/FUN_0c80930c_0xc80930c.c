// FUN_0c80930c @ 0xc80930c  (thumb)

int FUN_0c80930c(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0c8092b8();
  }
  FUN_0c21cd8c(param_1);
  piVar3 = *(int **)(param_1 + 0x20);
  if (piVar3 != (int *)0x0) {
    piVar2 = *(int **)(param_1 + 0x24);
    if (piVar3 != piVar2) {
      do {
        while( true ) {
          piVar1 = (int *)piVar2[-2];
          piVar2 = piVar2 + -6;
          if (piVar2 != piVar1) break;
          (**(code **)(*piVar2 + 0x10))(piVar2);
          if (piVar3 == piVar2) goto LAB_0c80934e;
        }
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x14))();
        }
      } while (piVar3 != piVar2);
LAB_0c80934e:
      piVar2 = *(int **)(param_1 + 0x20);
    }
    *(int **)(param_1 + 0x24) = piVar3;
    FUN_0c688864(piVar2,*(int *)(param_1 + 0x28) - (int)piVar2);
  }
  return param_1;
}


