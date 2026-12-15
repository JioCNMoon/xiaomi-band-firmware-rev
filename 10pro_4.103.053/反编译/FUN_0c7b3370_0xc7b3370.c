// FUN_0c7b3370 @ 0xc7b3370  (thumb)

void FUN_0c7b3370(void)

{
  int iVar1;
  undefined1 *puVar2;
  
  FUN_0ca4ef40(6,0,0x2cc9b818,0x2cc93848,0x2cde4c7c);
  iVar1 = FUN_0c76b358();
  if (iVar1 != 0) {
    FUN_0c7b31cc();
  }
  puVar2 = (undefined1 *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*puVar2);
    if (iVar1 != 0) {
      puVar2[0x24] = 1;
      return;
    }
    puVar2 = puVar2 + 0x40;
  } while (puVar2 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(4,0,0x2cc8c578,0x2cca1904,0x2cddc3e4);
  return;
}


