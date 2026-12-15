// FUN_0c76b358 @ 0xc76b358  (thumb)

undefined4 FUN_0c76b358(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar5 = (char *)0x200e3428;
  puVar3 = (undefined1 *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*puVar3);
    if (iVar1 != 0) {
      iVar1 = *(int *)(puVar3 + 4);
      goto LAB_0c76b392;
    }
    puVar3 = puVar3 + 0x40;
  } while (puVar3 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
  iVar1 = 0;
LAB_0c76b392:
  puVar3 = (undefined1 *)0x200e3428;
  do {
    iVar2 = FUN_0c773878(*puVar3);
    puVar3 = puVar3 + 0x40;
    if (iVar2 != 0) goto LAB_0c76b3b6;
  } while (puVar3 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
LAB_0c76b3b6:
  puVar3 = (undefined1 *)0x200e3428;
  do {
    iVar2 = FUN_0c773878(*puVar3);
    puVar3 = puVar3 + 0x40;
    if (iVar2 != 0) goto LAB_0c76b3da;
  } while (puVar3 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
LAB_0c76b3da:
  puVar3 = (undefined1 *)0x200e3428;
  do {
    iVar2 = FUN_0c773878(*puVar3);
    puVar3 = puVar3 + 0x40;
    if (iVar2 != 0) goto LAB_0c76b3fe;
  } while (puVar3 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
LAB_0c76b3fe:
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc8c3f0,0x2cca1904,0x2cddc4c0);
    return 0;
  }
  pcVar4 = (char *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*pcVar4);
    if (iVar1 != 0) {
      if (*pcVar4 == '\x06') {
        FUN_0ca4ef40(4,0,0x2cc8c414,0x2cca1904,0x2cddc4c0);
        return 0;
      }
      goto LAB_0c76b424;
    }
    pcVar4 = pcVar4 + 0x40;
  } while (pcVar4 != (char *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
LAB_0c76b424:
  iVar1 = FUN_0c773298();
  if (iVar1 == 0) {
    puVar3 = (undefined1 *)0x200e3428;
    do {
      iVar1 = FUN_0c773878(*puVar3);
      if (iVar1 != 0) {
        if ((*(ushort *)(puVar3 + 8) - 2 < 2) || ((*(ushort *)(puVar3 + 8) & 0xfffffffd) == 0x81))
        goto LAB_0c76b4bc;
        goto LAB_0c76b494;
      }
      puVar3 = puVar3 + 0x40;
    } while (puVar3 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
LAB_0c76b494:
    do {
      iVar1 = FUN_0c773878(*pcVar5);
      if (iVar1 != 0) {
        if (*pcVar5 == '\x03') {
          FUN_0ca4ef40(4,0,0x2cc8c49c,0x2cca1904,0x2cddc4c0);
          return 0;
        }
        return 1;
      }
      pcVar5 = pcVar5 + 0x40;
    } while (pcVar5 != (char *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc8c434,0x2cca1904,0x2cddc4c0);
  }
  return 1;
  while (pcVar5 = pcVar5 + 0x40, pcVar5 != (char *)0x200e3568) {
LAB_0c76b4bc:
    iVar1 = FUN_0c773878(*pcVar5);
    if (iVar1 != 0) goto LAB_0c76b520;
  }
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
LAB_0c76b520:
  FUN_0ca4ef40(4,0,0x2cc8c468,0x2cca1904,0x2cddc4c0);
  return 0;
}


