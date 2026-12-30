// FUN_0c817cf8 @ 0xc817cf8  (thumb)

void FUN_0c817cf8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(iVar3 + 0x14);
  if (iVar1 != iVar3 + 0x10) {
    iVar2 = *(int *)(iVar1 + 4);
    do {
      (**(code **)(*(int *)(iVar1 + -4) + 8))(iVar1 + -4,iVar3 + 0xc,0xb,0);
      bVar4 = iVar2 != iVar3 + 0x10;
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
    } while (bVar4);
  }
  return;
}


