// FUN_0c6baa8c @ 0xc6baa8c  (thumb)

ushort * FUN_0c6baa8c(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  if (puRam200dc97c == (ushort *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6a8b8,0x2cbd1080,0x2cdd0e4c);
  }
  else if (*puRam200dc97c != 0) {
    uVar2 = 0;
    do {
      iVar1 = FUN_0ca4ed90(puRam200dc97c + (short)uVar2 * 0x1a + 3,param_1,6);
      if (iVar1 == 0) {
        return puRam200dc97c + uVar2 * 0x1a + 2;
      }
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < *puRam200dc97c);
  }
  return (ushort *)0x0;
}


