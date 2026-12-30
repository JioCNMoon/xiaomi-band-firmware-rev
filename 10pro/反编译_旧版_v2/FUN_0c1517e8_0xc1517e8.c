// FUN_0c1517e8 @ 0xc1517e8  (FUN_0c3a2658)

int * FUN_0c1517e8(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = (int *)(*param_2 + 4);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  piVar4 = (int *)*param_1;
  piVar5 = piVar4 + 1;
  iVar2 = *piVar5;
  *piVar5 = iVar2 + -1;
  if (iVar2 == 0) {
    iVar2 = *piVar4;
    pcVar3 = *(code **)(iVar2 + 8);
    if (pcVar3 == (code *)&UNK_0c20e965) {
      (**(code **)(iVar2 + 4))();
      *param_1 = *param_2;
      return param_1;
    }
    (*pcVar3)();
  }
  *param_1 = *param_2;
  return param_1;
}


