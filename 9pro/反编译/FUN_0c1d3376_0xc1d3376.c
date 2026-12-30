// FUN_0c1d3376 @ 0xc1d3376  (thumb)

void FUN_0c1d3376(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x70) * 10;
  iVar2 = *(int *)(param_1 + 0x6c);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (iVar2 < *(int *)(param_1 + 0x68)) {
    iVar2 = *(int *)(param_1 + 0x68);
  }
  if (iVar2 + *(int *)(param_1 + 0x70) * -10 < 0 == SBORROW4(iVar2,iVar1)) {
    *(int *)(param_1 + 0x70) = iVar1;
  }
  FUN_0c1d3248();
  return;
}


