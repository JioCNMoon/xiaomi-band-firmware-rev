// FUN_0c296d14 @ 0xc296d14  (thumb)

void FUN_0c296d14(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  
  param_2 = param_2 + param_3 * 4;
  piVar1 = *(int **)(param_2 + 0x140);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_2 + 0x140) = 0;
    do {
      piVar2 = (int *)piVar1[1];
      piVar1[1] = 0;
      (**(code **)(*piVar1 + 0xc))(piVar1,param_1);
      (*pcRam200d3014)(piVar1);
      piVar1 = piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return;
}


