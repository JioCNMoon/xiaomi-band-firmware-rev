// FUN_0c76b8b0 @ 0xc76b8b0  (thumb)

int FUN_0c76b8b0(void)

{
  int iVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*puVar2);
    if (iVar1 != 0) {
      iVar1 = (byte)puVar2[1] - 2;
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
    puVar2 = puVar2 + 0x40;
  } while (puVar2 != (undefined1 *)0x200e3568);
  return 0;
}


