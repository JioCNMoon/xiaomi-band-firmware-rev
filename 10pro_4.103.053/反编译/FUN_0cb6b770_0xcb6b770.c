// FUN_0cb6b770 @ 0xcb6b770  (thumb)

char FUN_0cb6b770(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(*piRam2014f51c + 8);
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


