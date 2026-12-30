// FUN_0c1d339c @ 0xc1d339c  (thumb)

void FUN_0c1d339c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar1 = *(int *)(param_1 + 100);
  iVar2 = *(int *)(param_1 + 0x68);
  iVar3 = iVar1 + *(int *)(param_1 + 0x70);
  if (iVar2 < iVar3) {
    if (((int)((uint)*(byte *)(param_1 + 0x75) << 0x1f) < 0) && (iVar1 == iVar2)) {
      iVar2 = *(int *)(param_1 + 0x6c);
    }
  }
  else {
    if (0 < iVar3) {
      bVar4 = iVar1 < 0;
      if (bVar4) {
        iVar1 = -iVar1;
      }
      if (bVar4) {
        *(int *)(param_1 + 100) = iVar1;
      }
    }
    iVar2 = *(int *)(param_1 + 100) + *(int *)(param_1 + 0x70);
  }
  *(int *)(param_1 + 100) = iVar2;
  FUN_0c1d3248();
  return;
}


