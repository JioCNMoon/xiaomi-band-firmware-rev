// FUN_0c30df1c @ 0xc30df1c  (thumb)

void FUN_0c30df1c(ushort param_1)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  
  for (iVar2 = *(int *)(*piRam200d4e84 + 8); iVar2 != 0; iVar2 = *(int *)(iVar2 + -8)) {
    uVar1 = (ushort)*(byte *)(iVar2 + 0x4e);
    bVar3 = (param_1 & uVar1) != 0;
    if (bVar3) {
      uVar1 = *(ushort *)(iVar2 + 0x50) | 0x20;
    }
    if (bVar3) {
      *(ushort *)(iVar2 + 0x50) = uVar1;
    }
  }
  return;
}


