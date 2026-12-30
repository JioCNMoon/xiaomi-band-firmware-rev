// FUN_0c4bb10c @ 0xc4bb10c  (thumb)

int FUN_0c4bb10c(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)0x200d47b8;
  puVar2 = (undefined1 *)0x200d47b8;
  while (iVar1 = FUN_0c4c05c8(*puVar2), iVar1 == 0) {
    puVar2 = puVar2 + 0x40;
    if (puVar2 == (undefined1 *)0x200d48f8) {
      return 0;
    }
  }
  if (puVar2[1] != '\x02') {
    return 0;
  }
  puVar2 = (undefined1 *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*puVar2);
    if (iVar1 != 0) {
      if (puVar2[0x18] == '\a') {
        return 0;
      }
      break;
    }
    puVar2 = puVar2 + 0x40;
  } while (puVar2 != (undefined1 *)0x200d48f8);
  do {
    iVar1 = FUN_0c4c05c8(*puVar3);
    if (iVar1 != 0) {
      iVar1 = *(int *)(puVar3 + 0xc);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
    puVar3 = puVar3 + 0x40;
  } while (puVar3 != (undefined1 *)0x200d48f8);
  return 0;
}


