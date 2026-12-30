// FUN_0c4ba39c @ 0xc4ba39c  (thumb)

bool FUN_0c4ba39c(void)

{
  int iVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*puVar2);
    if (iVar1 != 0) {
      return puVar2[1] == '\x02';
    }
    puVar2 = puVar2 + 0x40;
  } while (puVar2 != (undefined1 *)0x200d48f8);
  return false;
}


