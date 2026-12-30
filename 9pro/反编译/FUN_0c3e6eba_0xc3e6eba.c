// FUN_0c3e6eba @ 0xc3e6eba  (thumb)

bool FUN_0c3e6eba(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *param_1;
  piVar3 = (int *)param_1[5];
  *(int *)param_1[1] = iVar1;
  *(int *)(iVar1 + 4) = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  FUN_0c070790();
  piVar2 = (int *)piVar3[0xb];
  if (piVar2 == piVar3 + 10) {
    iVar1 = *piVar3;
    *(int *)piVar3[1] = iVar1;
    *(int *)(iVar1 + 4) = piVar3[1];
    piVar3[1] = 0;
    *piVar3 = 0;
    FUN_0c46fc84(piVar3 + 2,piVar3[9]);
  }
  return piVar2 == piVar3 + 10;
}


