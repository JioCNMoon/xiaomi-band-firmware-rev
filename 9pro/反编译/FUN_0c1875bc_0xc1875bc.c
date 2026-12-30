// FUN_0c1875bc @ 0xc1875bc  (thumb)

int * FUN_0c1875bc(int param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)(param_1 + 4);
  piVar3 = piVar1;
  piVar2 = (int *)*piVar1;
  while (piVar2 != (int *)0x0) {
    piVar3 = piVar2;
    if (*param_3 < (uint)piVar2[4]) {
      piVar1 = piVar2;
      piVar2 = (int *)*piVar2;
    }
    else {
      if (*param_3 <= (uint)piVar2[4]) break;
      piVar1 = piVar2 + 1;
      piVar2 = (int *)*piVar1;
    }
  }
  *param_2 = (int)piVar3;
  return piVar1;
}


