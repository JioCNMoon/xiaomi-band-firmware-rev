// FUN_0c2dce34 @ 0xc2dce34  (thumb)

void FUN_0c2dce34(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (0 < *(short *)(param_1 + 2)) {
      iVar2 = 0;
      piVar1 = *(int **)(param_1 + 4);
      do {
        *piVar1 = *piVar1 + param_2;
        piVar1[1] = piVar1[1] + param_3;
        iVar2 = iVar2 + 1;
        piVar1 = piVar1 + 2;
      } while (iVar2 < *(short *)(param_1 + 2));
    }
    return;
  }
  return;
}


