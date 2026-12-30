// FUN_0c4ffb34 @ 0xc4ffb34  (thumb)

void FUN_0c4ffb34(int param_1,uint param_2)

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
  FUN_0c4ffaa6(iVar1,iVar1,iVar2 - (param_2 >> 5),1 << (param_2 & 0x1f));
  iVar2 = FUN_0c4ff59c(iVar3,iVar2);
  if (*(int *)(param_1 + 4) < 0) {
    iVar2 = -iVar2;
  }
  *(int *)(param_1 + 4) = iVar2;
  return;
}


