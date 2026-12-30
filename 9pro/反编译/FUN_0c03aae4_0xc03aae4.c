// FUN_0c03aae4 @ 0xc03aae4  (thumb)

int * FUN_0c03aae4(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  
  piVar1 = (int *)param_1[1];
  bVar2 = piVar1 != param_1;
  if (bVar2) {
    param_3 = *piVar1;
    *(int *)piVar1[1] = param_3;
    param_2 = piVar1[1];
  }
  else {
    piVar1 = (int *)0x0;
  }
  if (bVar2) {
    *(int *)(param_3 + 4) = param_2;
    *piVar1 = 0;
    piVar1[1] = 0;
  }
  return piVar1;
}


