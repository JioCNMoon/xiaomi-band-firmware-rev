// FUN_0c602e0c @ 0xc602e0c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c602e0c(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1 * _FUN_0c602e48 >> 0x18;
  if (*(ushort *)(uVar2 * 2 + 0x2cd461ec) == param_1) {
    uVar1 = *(uint *)(uVar2 * 8 + 0x2cd459ec) & 1;
    if (uVar1 != 0) {
      return (uint)*(byte *)(uVar2 * 8 + 0x2cd459ef);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


