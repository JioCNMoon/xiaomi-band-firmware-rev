// FUN_0c5d0c04 @ 0xc5d0c04  (thumb)

bool FUN_0c5d0c04(void)

{
  ushort *puVar1;
  byte bVar2;
  ushort *puVar3;
  byte bVar4;
  ushort *puVar5;
  
  if (puRam201220f0 == (ushort *)0x0) {
    return false;
  }
  if (*puRam201220f0 == 0) {
    return false;
  }
  bVar4 = 0;
  bVar2 = 0;
  puVar3 = puRam201220f0 + 2;
  puVar5 = puVar3 + (uint)*puRam201220f0 * 0x1a;
  do {
    puVar1 = puVar3 + 0x18;
    puVar3 = puVar3 + 0x1a;
    if (((byte)*puVar1 & 0x1c) == 8) {
      bVar4 = bVar4 + 1;
    }
    if ((int)((uint)(byte)*puVar1 << 0x1e) < 0) {
      bVar2 = bVar2 + 1;
    }
  } while (puVar3 != puVar5);
  return bVar4 < bVar2;
}


