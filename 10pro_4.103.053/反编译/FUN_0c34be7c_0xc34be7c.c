// FUN_0c34be7c @ 0xc34be7c  (thumb)

void FUN_0c34be7c(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  for (piVar2 = *(int **)(param_1 + 0x50); (int *)(param_1 + 0x50) != piVar2;
      piVar2 = (int *)*piVar2) {
    iVar1 = iVar1 + 1;
  }
  *param_2 = *param_2 + iVar1;
  return;
}


