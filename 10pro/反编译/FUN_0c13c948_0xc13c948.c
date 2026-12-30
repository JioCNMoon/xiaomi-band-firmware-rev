// FUN_0c13c948 @ 0xc13c948  (thumb)

void FUN_0c13c948(int param_1)

{
  uint uVar1;
  bool bVar2;
  
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + 0x14);
    bVar2 = -1 < (int)(uVar1 << 0x1d);
    if (bVar2) {
      uVar1 = uVar1 | 4;
    }
    if (bVar2) {
      *(uint *)(param_1 + 0x14) = uVar1;
    }
  }
  return;
}


