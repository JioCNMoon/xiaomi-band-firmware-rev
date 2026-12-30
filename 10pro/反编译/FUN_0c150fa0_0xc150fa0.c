// FUN_0c150fa0 @ 0xc150fa0  (thumb)

int * FUN_0c150fa0(int *param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  
  piVar1 = (int *)*param_1;
  piVar4 = piVar1 + 1;
  iVar2 = *piVar4;
  *piVar4 = iVar2 + -1;
  if (iVar2 == 0) {
    iVar2 = *piVar1;
    pcVar3 = *(code **)(iVar2 + 8);
    if (pcVar3 == (code *)&UNK_0c20e965) {
      (**(code **)(iVar2 + 4))();
      return param_1;
    }
    (*pcVar3)();
  }
  return param_1;
}


