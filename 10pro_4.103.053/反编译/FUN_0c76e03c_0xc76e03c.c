// FUN_0c76e03c @ 0xc76e03c  (thumb)

undefined4 FUN_0c76e03c(void)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*puVar3);
    if (iVar1 != 0) {
      uVar2 = *(ushort *)(puVar3 + 8) - 0x80 & 0xffff;
      if (4 < uVar2) {
        return 0x11;
      }
      return *(undefined4 *)(uVar2 * 4 + 0x2cddc20c);
    }
    puVar3 = puVar3 + 0x40;
  } while (puVar3 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
  return 0x11;
}


