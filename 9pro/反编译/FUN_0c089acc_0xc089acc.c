// FUN_0c089acc @ 0xc089acc  (thumb)

undefined4 FUN_0c089acc(int param_1)

{
  uint uVar1;
  bool bVar2;
  
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + 8) | *(uint *)(param_1 + 0xc);
    bVar2 = uVar1 != 0;
    if (bVar2) {
      uVar1 = *(uint *)(param_1 + 0x14) | 8;
    }
    if (bVar2) {
      *(uint *)(param_1 + 0x14) = uVar1;
    }
  }
  return 0;
}


