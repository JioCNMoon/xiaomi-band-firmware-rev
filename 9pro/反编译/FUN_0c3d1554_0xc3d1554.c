// FUN_0c3d1554 @ 0xc3d1554  (thumb)

void FUN_0c3d1554(int param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x4c) == *(int *)(param_1 + 4))) {
    uVar1 = *(byte *)(param_1 + 8) & 0x7f;
    bVar3 = uVar1 == 0x23;
    if (bVar3) {
      uVar1 = 0;
    }
    if (bVar3) {
      *(uint *)(iVar2 + 0x4c) = uVar1;
    }
  }
  return;
}


