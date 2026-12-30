// FUN_0c30e03c @ 0xc30e03c  (thumb)

void FUN_0c30e03c(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  bool bVar3;
  
  if (((int)((uint)*(byte *)(param_2 + 0x5a) << 0x1c) < 0) &&
     ((int)((uint)*(byte *)(param_2 + 99) << 0x1f) < 0)) {
    uVar2 = (uint)*(byte *)(param_1 + 0x102) << 0x1f;
    bVar3 = (int)uVar2 < 0;
    if (bVar3) {
      uVar2 = (uint)*(ushort *)(param_2 + 0x50);
    }
    uVar1 = (ushort)uVar2;
    if (bVar3) {
      uVar1 = uVar1 | 0x10;
    }
    if (bVar3) {
      *(ushort *)(param_2 + 0x50) = uVar1;
    }
  }
  return;
}


