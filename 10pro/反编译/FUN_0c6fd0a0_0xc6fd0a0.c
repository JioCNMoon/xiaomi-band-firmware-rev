// FUN_0c6fd0a0 @ 0xc6fd0a0  (thumb)

void FUN_0c6fd0a0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(param_1 + 8);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  iVar1 = iVar3 + (param_2 >> 5) * 4;
  FUN_0c6fd012(iVar1,iVar1,iVar2 - (param_2 >> 5),1 << (param_2 & 0x1f));
  iVar2 = FUN_0c6fcb08(iVar3,iVar2);
  if (*(int *)(param_1 + 4) < 0) {
    iVar2 = -iVar2;
  }
  *(int *)(param_1 + 4) = iVar2;
  return;
}


