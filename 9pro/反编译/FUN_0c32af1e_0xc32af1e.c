// FUN_0c32af1e @ 0xc32af1e  (thumb)

void FUN_0c32af1e(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  puVar1 = (uint *)(param_1 + -4);
  do {
    puVar1 = puVar1 + 1;
    uVar2 = uVar3 >> 0x1f;
    uVar3 = *puVar1 & 0x80000000;
    *puVar1 = uVar2 | *puVar1 << 1;
  } while (puVar1 != (uint *)(param_1 + 0x20));
  return;
}


