// FUN_0c3103e8 @ 0xc3103e8  (thumb)

uint FUN_0c3103e8(void)

{
  uint uVar1;
  
  uVar1 = *(uint *)*puRam200d4e84;
  if (uVar1 != 0) {
    uVar1 = (uint)(*(int *)(uVar1 + 0x8c) << 9) >> 0x1f;
  }
  return uVar1;
}


