// FUN_0cb3e4f4 @ 0xcb3e4f4  (thumb)

void FUN_0cb3e4f4(int param_1,uint param_2)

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
  FUN_0cb3e466(iVar1,iVar1,iVar2 - (param_2 >> 5),1 << (param_2 & 0x1f));
  iVar2 = FUN_0cb3df5c(iVar3,iVar2);
  if (*(int *)(param_1 + 4) < 0) {
    iVar2 = -iVar2;
  }
  *(int *)(param_1 + 4) = iVar2;
  return;
}


