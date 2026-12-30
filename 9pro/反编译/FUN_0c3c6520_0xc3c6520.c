// FUN_0c3c6520 @ 0xc3c6520  (thumb)

void FUN_0c3c6520(int param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x4c);
  if ((iVar1 != 0) && (iVar1 == *(int *)(param_1 + 4))) {
    uVar2 = (uint)*(byte *)(param_1 + 8);
    bVar3 = uVar2 == 0x3d;
    if (bVar3) {
      uVar2 = 0;
    }
    if (bVar3) {
      *(uint *)(*(int *)(param_1 + 0xc) + 0x4c) = uVar2;
    }
  }
  return;
}


