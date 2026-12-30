// FUN_0c2561dc @ 0xc2561dc  (thumb)

uint FUN_0c2561dc(void)

{
  uint uVar1;
  
  uVar1 = *(uint *)(iRam200cd160 + 0x1c) & 1;
  if (uVar1 != 0) {
    FUN_0c255fb0();
    FUN_0c24f460();
    uVar1 = 1;
  }
  return uVar1;
}


