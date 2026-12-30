// FUN_0c9a12e0 @ 0xc9a12e0  (thumb)

int FUN_0c9a12e0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == 0) {
    return -1;
  }
  if (0 < *(int *)(param_1 + 0x70)) {
    iVar1 = 0;
    piVar2 = (int *)(*(int *)(param_1 + 0x68) + -4);
    do {
      piVar2 = piVar2 + 1;
      if (*piVar2 == param_2) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != *(int *)(param_1 + 0x70));
  }
  return -1;
}


