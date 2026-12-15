// FUN_0c2776dc @ 0xc2776dc  (thumb)

void FUN_0c2776dc(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 < 1) {
    if (iVar2 != 0) {
      return;
    }
  }
  else {
    piVar1 = (int *)(param_1[3] + iVar2 * 4);
    do {
      piVar1 = piVar1 + -1;
      iVar2 = iVar2 + -1;
      if (*piVar1 != 0) {
        return;
      }
      *param_1 = iVar2;
    } while (iVar2 != 0);
  }
  param_1[2] = 0;
  return;
}


