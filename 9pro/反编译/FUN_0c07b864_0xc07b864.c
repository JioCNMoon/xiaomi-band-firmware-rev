// FUN_0c07b864 @ 0xc07b864  (thumb)

uint FUN_0c07b864(int param_1)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = *(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x43f) * 8 + 0x444);
  if ((bVar1 >> 6 != 3) || ((bVar1 & 1) != 0)) {
    bVar1 = *(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x440) + 0x441);
    uVar2 = (uint)bVar1;
    if (-1 < (int)(uVar2 << 0x1e)) {
      bVar1 = bVar1 >> 6;
      if (bVar1 == 2) {
        uVar2 = ~uVar2;
      }
      else if (bVar1 != 3) {
        return 1;
      }
      return uVar2 & 1;
    }
  }
  return 0;
}


