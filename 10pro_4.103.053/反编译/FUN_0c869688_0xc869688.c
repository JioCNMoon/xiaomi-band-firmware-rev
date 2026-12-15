// FUN_0c869688 @ 0xc869688  (thumb)

void FUN_0c869688(int param_1)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  
  if ((param_1 != 0) && (bVar2 = *(byte *)(param_1 + 0x19), (int)((uint)bVar2 << 0x19) < 0)) {
    iVar1 = *(int *)(param_1 + 0x8c);
    bVar3 = *(uint *)(param_1 + 0x88) < 0xfffff448;
    bVar4 = SBORROW4(iVar1,-1) != SBORROW4(iVar1 + 1,(uint)bVar3);
    bVar3 = (int)((iVar1 + 1) - (uint)bVar3) < 0;
    if (bVar3 != bVar4) {
      bVar2 = bVar2 & 0x3f;
    }
    if (bVar3 != bVar4) {
      *(byte *)(param_1 + 0x19) = bVar2;
    }
    return;
  }
  return;
}


