// FUN_0caee450 @ 0xcaee450  (thumb)

void FUN_0caee450(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  for (iVar3 = 0; iVar3 < param_1; iVar3 = iVar3 + 1) {
    for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
      puVar1 = (undefined4 *)(*(int *)(param_3 + iVar3 * 4) + iVar2 * 8);
      *puVar1 = 0;
      puVar1[1] = 0;
    }
  }
  return;
}


