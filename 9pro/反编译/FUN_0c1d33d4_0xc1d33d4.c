// FUN_0c1d33d4 @ 0xc1d33d4  (thumb)

void FUN_0c1d33d4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 100);
  iVar2 = *(int *)(param_1 + 0x6c);
  iVar3 = iVar1 - *(int *)(param_1 + 0x70);
  if (iVar3 < iVar2) {
    if (((int)((uint)*(byte *)(param_1 + 0x75) << 0x1f) < 0) && (iVar1 == iVar2)) {
      iVar2 = *(int *)(param_1 + 0x68);
    }
  }
  else {
    if (iVar3 < 0) {
      iVar2 = iVar1;
      if (0 < iVar1) {
        iVar2 = -iVar1;
      }
      if (0 < iVar1) {
        *(int *)(param_1 + 100) = iVar2;
      }
    }
    iVar2 = *(int *)(param_1 + 100) - *(int *)(param_1 + 0x70);
  }
  *(int *)(param_1 + 100) = iVar2;
  FUN_0c1d3248();
  return;
}


