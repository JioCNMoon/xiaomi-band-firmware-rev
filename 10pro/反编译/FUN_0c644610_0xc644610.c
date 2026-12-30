// FUN_0c644610 @ 0xc644610  (thumb)

bool FUN_0c644610(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 * 0x2f0 + 0x20125c5d);
  if (bVar1 >> 4 != 2) {
    return false;
  }
  return (bVar1 & 0xf) == 0xf;
}


