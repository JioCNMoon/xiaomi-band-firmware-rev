// FUN_0c4ba1b8 @ 0xc4ba1b8  (thumb)

undefined4 FUN_0c4ba1b8(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar5 = (char *)0x200d47b8;
  puVar3 = (undefined1 *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*puVar3);
    if (iVar1 != 0) {
      iVar1 = *(int *)(puVar3 + 4);
      goto LAB_0c4ba1d8;
    }
    puVar3 = puVar3 + 0x40;
  } while (puVar3 != (undefined1 *)0x200d48f8);
  iVar1 = 0;
LAB_0c4ba1d8:
  puVar3 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar3);
    puVar3 = puVar3 + 0x40;
    if (iVar2 != 0) break;
  } while (puVar3 != (undefined1 *)0x200d48f8);
  puVar3 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar3);
    puVar3 = puVar3 + 0x40;
    if (iVar2 != 0) break;
  } while (puVar3 != (undefined1 *)0x200d48f8);
  puVar3 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar3);
    puVar3 = puVar3 + 0x40;
    if (iVar2 != 0) break;
  } while (puVar3 != (undefined1 *)0x200d48f8);
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cbb0c34,0x2cb7aa24,0x2cd26a54);
    return 0;
  }
  pcVar4 = (char *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*pcVar4);
    if (iVar1 != 0) {
      if (*pcVar4 == '\a') {
        FUN_0c130d20(4,0x2cbb0cfc,0x2cb7aa24,0x2cd26a54);
        return 0;
      }
      break;
    }
    pcVar4 = pcVar4 + 0x40;
  } while (pcVar4 != (char *)0x200d48f8);
  iVar1 = FUN_0c4c02dc();
  if (iVar1 == 0) {
    do {
      iVar1 = FUN_0c4c05c8(*pcVar5);
      if (iVar1 != 0) {
        if (*pcVar5 != '\x02') {
          return 1;
        }
        FUN_0c130d20(4,0x2cbb0d24,0x2cb7aa24,0x2cd26a54);
        return 0;
      }
      pcVar5 = pcVar5 + 0x40;
    } while (pcVar5 != (char *)0x200d48f8);
  }
  else {
    FUN_0c130d20(6,0x2cbb0c78,0x2cb7aa24,0x2cd26a54);
  }
  return 1;
}


