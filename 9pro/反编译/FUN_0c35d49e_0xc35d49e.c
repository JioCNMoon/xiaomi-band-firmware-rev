// FUN_0c35d49e @ 0xc35d49e  (thumb)

void FUN_0c35d49e(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  do {
    if (param_1 == param_2) {
      return;
    }
    piVar3 = param_1 + 1;
    iVar4 = *param_1;
    piVar1 = param_1;
    param_1 = piVar3;
  } while (iVar4 != *param_3);
  while (param_2 != piVar3) {
    piVar2 = piVar3 + 1;
    iVar4 = *piVar3;
    piVar3 = piVar2;
    if (iVar4 != *param_3) {
      *piVar1 = iVar4;
      piVar1 = piVar1 + 1;
    }
  }
  return;
}


