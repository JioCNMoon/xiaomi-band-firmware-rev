// FUN_0c2a769c @ 0xc2a769c  (thumb)

void FUN_0c2a769c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (0 < param_2) {
    piVar2 = *(int **)(param_1 + 0x18);
    iVar1 = piVar2[1];
    if (iVar1 < param_2) {
      do {
        param_2 = param_2 - iVar1;
        (*(code *)piVar2[3])(param_1);
        iVar1 = piVar2[1];
      } while (iVar1 < param_2);
    }
    *piVar2 = *piVar2 + param_2;
    piVar2[1] = iVar1 - param_2;
  }
  return;
}


