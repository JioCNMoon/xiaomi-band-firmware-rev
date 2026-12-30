// FUN_0c20fb44 @ 0xc20fb44  (thumb)

int FUN_0c20fb44(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 4);
  if (0xd3 < iVar2) {
    piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar2 * 4);
    *piVar1 = *piVar1 + 1;
  }
  return iVar2;
}


