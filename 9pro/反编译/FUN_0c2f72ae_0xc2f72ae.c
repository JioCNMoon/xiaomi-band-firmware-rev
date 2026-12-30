// FUN_0c2f72ae @ 0xc2f72ae  (thumb)

int FUN_0c2f72ae(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    for (piVar1 = *(int **)(param_1 + 0xa0); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
      iVar2 = iVar2 + *(int *)(piVar1[3] + 8);
    }
    for (piVar1 = *(int **)(param_1 + 0x98); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
      iVar2 = iVar2 + *(int *)(piVar1[3] + 8);
    }
  }
  return iVar2;
}


