// FUN_0c30e0d2 @ 0xc30e0d2  (thumb)

void FUN_0c30e0d2(int param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = (uint)*(byte *)(param_2 + 1);
  bVar2 = uVar1 == 1;
  if (bVar2) {
    uVar1 = *(uint *)(param_1 + 0x8c) | 2;
  }
  if (bVar2) {
    *(uint *)(param_1 + 0x8c) = uVar1;
  }
  return;
}


