// FUN_0c0cc2ae @ 0xc0cc2ae  (thumb)

void FUN_0c0cc2ae(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)*param_2;
  piVar1 = (int *)param_2[1];
  piVar3 = (int *)*param_1;
  *piVar1 = (int)piVar2;
  piVar2[1] = (int)piVar1;
  if (param_2 == piVar2) {
    piVar2 = (int *)0x0;
  }
  else if (piVar3 != param_2) {
    return;
  }
  *param_1 = (int)piVar2;
  return;
}


