// FUN_0c76b560 @ 0xc76b560  (thumb)

undefined4 FUN_0c76b560(void)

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
      goto LAB_0c76b59a;
    }
    puVar3 = puVar3 + 0x40;
  } while (puVar3 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
  iVar1 = 0;
LAB_0c76b59a:
  puVar3 = (undefined1 *)0x200e3428;
  do {
    iVar2 = FUN_0c773878(*puVar3);
    puVar3 = puVar3 + 0x40;
    if (iVar2 != 0) goto LAB_0c76b5be;
  } while (puVar3 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
LAB_0c76b5be:
  puVar3 = (undefined1 *)0x200e3428;
  do {
    iVar2 = FUN_0c773878(*puVar3);
    puVar3 = puVar3 + 0x40;
    if (iVar2 != 0) goto LAB_0c76b5e2;
  } while (puVar3 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
LAB_0c76b5e2:
  puVar3 = (undefined1 *)0x200e3428;
  do {
    iVar2 = FUN_0c773878(*puVar3);
    puVar3 = puVar3 + 0x40;
    if (iVar2 != 0) goto LAB_0c76b606;
  } while (puVar3 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
LAB_0c76b606:
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc8c3f0,0x2cca1904,0x2cddc484);
    return 0;
  }
  pcVar4 = (char *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*pcVar4);
    if (iVar1 != 0) {
      if (*pcVar4 == '\a') {
        FUN_0ca4ef40(4,0,0x2cc8c4b8,0x2cca1904,0x2cddc484);
        return 0;
      }
      goto LAB_0c76b62c;
    }
    pcVar4 = pcVar4 + 0x40;
  } while (pcVar4 != (char *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
LAB_0c76b62c:
  iVar1 = FUN_0c773298();
  if (iVar1 == 0) {
    do {
      iVar1 = FUN_0c773878(*pcVar5);
      if (iVar1 != 0) {
        if (*pcVar5 == '\x02') {
          FUN_0ca4ef40(4,0,0x2cc8c4e0,0x2cca1904,0x2cddc484);
          return 0;
        }
        return 1;
      }
      pcVar5 = pcVar5 + 0x40;
    } while (pcVar5 != (char *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc8c434,0x2cca1904,0x2cddc484);
  }
  return 1;
}


