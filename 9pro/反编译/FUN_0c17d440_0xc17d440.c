// FUN_0c17d440 @ 0xc17d440  (thumb)

void FUN_0c17d440(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x38) + param_2 * 4);
  iVar2 = *piVar1 + -1;
  *piVar1 = iVar2;
  if (iVar2 < 1) {
    FUN_0c14be48();
  }
  return;
}


