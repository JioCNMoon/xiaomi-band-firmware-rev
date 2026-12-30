// FUN_0c3644aa @ 0xc3644aa  (thumb)

void FUN_0c3644aa(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 != 0) {
    piVar1 = *(int **)(param_1 + 0x138);
    do {
      piVar2 = piVar1;
      if (piVar2 == *(int **)(param_1 + 0x13c)) {
        return;
      }
      piVar1 = piVar2 + 1;
    } while (*piVar2 != param_2);
    iVar3 = (int)*(int **)(param_1 + 0x13c) - (int)piVar1;
    if (iVar3 != 0) {
      func_0x0c434b28(piVar2,piVar1,iVar3);
    }
    *(int *)(param_1 + 0x13c) = (int)piVar2 + iVar3;
    FUN_0c364490(param_2);
  }
  return;
}


