// FUN_0c17fe46 @ 0xc17fe46  (thumb)

void FUN_0c17fe46(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  piVar2 = *(int **)(param_1 + 0x10);
  while (piVar2 != (int *)(param_1 + 0x14)) {
    piVar1 = (int *)piVar2[4];
    if ((piVar1 != (int *)0x0) && ((char)piVar1[3] != '\0')) {
      *(int **)(param_1 + 100) = piVar1;
      (**(code **)(*piVar1 + 8))();
      *(undefined4 *)(param_1 + 100) = 0;
    }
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


