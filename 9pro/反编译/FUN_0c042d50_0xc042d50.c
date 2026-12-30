// FUN_0c042d50 @ 0xc042d50  (thumb)

void FUN_0c042d50(int param_1)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x10) + 0x1c);
  iVar1 = (**(code **)(*piVar2 + 4))();
  bVar3 = -1 < iVar1;
  if (bVar3) {
    iVar1 = 0;
  }
  if (bVar3) {
    piVar2[0x209] = iVar1;
  }
  return;
}


