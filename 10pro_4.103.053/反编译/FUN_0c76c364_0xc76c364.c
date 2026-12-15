// FUN_0c76c364 @ 0xc76c364  (thumb)

uint FUN_0c76c364(void)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)0x200e3428;
  while (uVar1 = FUN_0c773878(*puVar3), uVar1 == 0) {
    puVar3 = puVar3 + 0x40;
    if (puVar3 == (undefined1 *)0x200e3568) {
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
      return 0;
    }
  }
  uVar2 = (uint)*(ushort *)(puVar3 + 8);
  if (uVar2 - 2 < 2) {
    return uVar1;
  }
  if (uVar2 == 0x81) {
    return uVar1;
  }
  return (uint)(uVar2 == 0x83);
}


