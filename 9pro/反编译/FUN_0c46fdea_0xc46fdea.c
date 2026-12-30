// FUN_0c46fdea @ 0xc46fdea  (thumb)

void FUN_0c46fdea(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x20);
  iVar2 = *(int *)(iVar1 + 8);
  **(int **)(iVar1 + 0xc) = iVar2;
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  FUN_0c070790();
  FUN_0c46fdde(*(undefined4 *)(param_1 + 0x28));
  return;
}


