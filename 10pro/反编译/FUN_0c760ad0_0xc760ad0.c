// FUN_0c760ad0 @ 0xc760ad0  (thumb)

uint FUN_0c760ad0(uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*piRam2013c3bc + 0x10);
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  else {
    do {
      if ((*(byte *)(uVar1 + 5) == param_1) && (*(byte *)(uVar1 + 4) == param_2)) {
        return (uint)*(ushort *)(uVar1 + 2);
      }
      uVar1 = *(uint *)(uVar1 - 4);
    } while (uVar1 != 0);
  }
  return uVar1;
}


