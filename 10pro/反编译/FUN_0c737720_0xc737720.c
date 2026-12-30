// FUN_0c737720 @ 0xc737720  (thumb)

char FUN_0c737720(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(*piRam2013bdb4 + 8);
  if (iVar2 != 0) {
    cVar1 = '\0';
    do {
      if (*(int *)(iVar2 + 0x14) != 0) {
        cVar1 = cVar1 + '\x01';
      }
      iVar2 = *(int *)(iVar2 + -8);
    } while (iVar2 != 0);
    return cVar1;
  }
  return '\0';
}


