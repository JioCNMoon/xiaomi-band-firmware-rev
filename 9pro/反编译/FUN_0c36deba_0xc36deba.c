// FUN_0c36deba @ 0xc36deba  (thumb)

int * FUN_0c36deba(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  piVar1 = (int *)param_2[1];
  piVar2 = param_2;
  if ((int *)param_2[1] == (int *)0x0) {
    do {
      piVar3 = (int *)piVar2[2];
      bVar4 = piVar2 != (int *)*piVar3;
      piVar2 = piVar3;
    } while (bVar4);
  }
  else {
    do {
      piVar3 = piVar1;
      piVar1 = (int *)*piVar3;
    } while ((int *)*piVar3 != (int *)0x0);
  }
  if (param_2 == (int *)*param_1) {
    *param_1 = (int)piVar3;
  }
  param_1[2] = param_1[2] + -1;
  FUN_0c18761a(param_1[1],param_2);
  FUN_0c46980a(param_2 + 4);
  FUN_0c4908d4(param_2,0x40);
  return piVar3;
}


