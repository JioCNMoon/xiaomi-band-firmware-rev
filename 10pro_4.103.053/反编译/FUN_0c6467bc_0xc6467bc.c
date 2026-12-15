// FUN_0c6467bc @ 0xc6467bc  (thumb)

uint FUN_0c6467bc(void)

{
  uint uVar1;
  
  uVar1 = uRam201068dc;
  if ((uRam201068dc != 0) && (uVar1 = *(uint *)(uRam201068dc + 0x14), uVar1 != 0)) {
    uVar1 = func_0x0c596478();
    return (uint)(uVar1 < 7);
  }
  return uVar1;
}


