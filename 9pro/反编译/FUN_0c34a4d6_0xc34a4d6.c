// FUN_0c34a4d6 @ 0xc34a4d6  (thumb)

void FUN_0c34a4d6(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  piVar2 = *(int **)(param_1 + 0x38);
  while (piVar2 != (int *)(param_1 + 0x3c)) {
    (**(code **)(*(int *)piVar2[5] + 0x3c))();
    piVar1 = (int *)piVar2[1];
    piVar3 = piVar2;
    if ((int *)piVar2[1] == (int *)0x0) {
      do {
        piVar2 = (int *)piVar3[2];
        bVar4 = piVar3 != (int *)*piVar2;
        piVar3 = piVar2;
      } while (bVar4);
    }
    else {
      do {
        piVar2 = piVar1;
        piVar1 = (int *)*piVar2;
      } while ((int *)*piVar2 != (int *)0x0);
    }
  }
  return;
}


