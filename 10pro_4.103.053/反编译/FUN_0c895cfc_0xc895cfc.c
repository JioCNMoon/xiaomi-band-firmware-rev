// FUN_0c895cfc @ 0xc895cfc  (thumb)

int FUN_0c895cfc(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == 0) {
    return -1;
  }
  if (0 < *(int *)(param_1 + 0x90)) {
    iVar1 = 0;
    piVar2 = (int *)(*(int *)(param_1 + 0x88) + -4);
    do {
      piVar2 = piVar2 + 1;
      if (*piVar2 == param_2) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != *(int *)(param_1 + 0x90));
  }
  return -1;
}


