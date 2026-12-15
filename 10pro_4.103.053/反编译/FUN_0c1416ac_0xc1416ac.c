// FUN_0c1416ac @ 0xc1416ac  (thumb)

uint FUN_0c1416ac(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 != 0) {
    uVar1 = ((uint)*(byte *)(uVar1 + 0x36) << 0x1a) >> 0x1e;
  }
  return uVar1;
}


