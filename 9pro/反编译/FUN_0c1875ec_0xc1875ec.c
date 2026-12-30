// FUN_0c1875ec @ 0xc1875ec  (thumb)

int * FUN_0c1875ec(int param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 4);
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    piVar2 = (int *)(param_1 + 4);
    piVar3 = piVar2;
  }
  else {
    do {
      while (piVar2 = piVar1, *param_3 < (uint)piVar2[4]) {
        piVar3 = piVar2;
        piVar1 = (int *)*piVar2;
        if ((int *)*piVar2 == (int *)0x0) goto LAB_0c18760c;
      }
      piVar1 = (int *)piVar2[1];
    } while ((int *)piVar2[1] != (int *)0x0);
    piVar3 = piVar2 + 1;
  }
LAB_0c18760c:
  *param_2 = (int)piVar2;
  return piVar3;
}


