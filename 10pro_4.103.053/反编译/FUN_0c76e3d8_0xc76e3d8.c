// FUN_0c76e3d8 @ 0xc76e3d8  (thumb)

bool FUN_0c76e3d8(void)

{
  int iVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*puVar2);
    if (iVar1 != 0) {
      return *(int *)(puVar2 + 4) == 0x32b;
    }
    puVar2 = puVar2 + 0x40;
  } while (puVar2 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
  return false;
}


