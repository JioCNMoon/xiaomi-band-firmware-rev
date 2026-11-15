// tv_watchface_page_active @ 0xc181586  (thumb)

void tv_watchface_page_active(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 4);
  iVar1 = *piVar3;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = param_1;
  }
  piVar2 = *(int **)(param_1 + 8);
  piVar3[2] = (int)piVar2;
  iVar1 = *piVar2;
  if (param_1 == iVar1) {
    *piVar2 = (int)piVar3;
  }
  if (param_1 != iVar1) {
    piVar2[1] = (int)piVar3;
  }
  *piVar3 = param_1;
  *(int **)(param_1 + 8) = piVar3;
  return;
}


