// FUN_0c76bb88 @ 0xc76bb88  (thumb)

void FUN_0c76bb88(undefined1 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*puVar2);
    if (iVar1 != 0) {
      puVar2[0x24] = param_1;
      return;
    }
    puVar2 = puVar2 + 0x40;
  } while (puVar2 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(4,0,0x2cc8c578,0x2cca1904,0x2cddc3e4);
  return;
}


