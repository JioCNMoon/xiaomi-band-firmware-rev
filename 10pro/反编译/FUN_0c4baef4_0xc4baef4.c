// FUN_0c4baef4 @ 0xc4baef4  (thumb)

bool FUN_0c4baef4(void)

{
  int iVar1;
  undefined1 *puVar2;
  char *pcVar3;
  
  pcVar3 = (char *)0x200d47b8;
  puVar2 = (undefined1 *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*puVar2);
    if (iVar1 != 0) {
      if ((*(ushort *)(puVar2 + 8) == 2) || ((*(ushort *)(puVar2 + 8) & 0xfffd) == 0x81)) {
        return false;
      }
      break;
    }
    puVar2 = puVar2 + 0x40;
  } while (puVar2 != (undefined1 *)0x200d48f8);
  do {
    iVar1 = FUN_0c4c05c8(*pcVar3);
    if (iVar1 != 0) {
      return *pcVar3 == '\x02';
    }
    pcVar3 = pcVar3 + 0x40;
  } while (pcVar3 != (char *)0x200d48f8);
  return false;
}


