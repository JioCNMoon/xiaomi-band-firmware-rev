// FUN_0c0cd25c @ 0xc0cd25c  (thumb)

void FUN_0c0cd25c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (0 < param_2) {
    piVar2 = *(int **)(param_1 + 0x18);
    for (; iVar1 = piVar2[1], iVar1 < param_2; param_2 = param_2 - iVar1) {
      (*(code *)piVar2[3])(param_1);
    }
    *piVar2 = *piVar2 + param_2;
    piVar2[1] = iVar1 - param_2;
  }
  return;
}


