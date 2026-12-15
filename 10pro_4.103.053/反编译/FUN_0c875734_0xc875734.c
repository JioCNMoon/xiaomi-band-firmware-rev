// FUN_0c875734 @ 0xc875734  (thumb)

void FUN_0c875734(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = *(int *)(param_1 + 0xc);
  iVar1 = func_0x0c5971f8();
  iVar2 = *(int *)(iVar4 + 0x98);
  if ((iVar2 != 0) && (iVar2 == iVar1)) {
    uVar3 = (uint)*(ushort *)(param_1 + 8);
    bVar5 = uVar3 == 0x27;
    if (bVar5) {
      uVar3 = 0;
    }
    if (bVar5) {
      *(uint *)(iVar4 + 0x98) = uVar3;
    }
    return;
  }
  return;
}


