// FUN_0c6f90c0 @ 0xc6f90c0  (thumb)

void FUN_0c6f90c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((int)(*(uint *)(param_2 + 4) ^ *(uint *)(param_3 + 4)) < 0) {
    iVar1 = FUN_0c6fd13c();
  }
  else {
    iVar1 = FUN_0c6fcfbe();
  }
  if (*(int *)(param_2 + 4) < 0) {
    iVar1 = -iVar1;
  }
  *(int *)(param_1 + 4) = iVar1;
  return;
}


