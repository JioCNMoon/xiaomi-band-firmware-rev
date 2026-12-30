// FUN_0c16f8ea @ 0xc16f8ea  (thumb)

undefined4 FUN_0c16f8ea(void)

{
  int iVar1;
  int iVar2;
  char in_ZR;
  
  if (in_ZR != '\0') {
    iVar2 = 0;
    iVar1 = 0x200fe6b0;
    do {
      if (*(char *)(iVar1 + 0xc) != '\0') {
        *(undefined1 *)(iVar2 + 0x200fe684) = 1;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x78;
    } while (iVar2 != 8);
  }
  return 0;
}


