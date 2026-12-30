// FUN_0c11665c @ 0xc11665c  (thumb)

void FUN_0c11665c(void)

{
  char *pcVar1;
  char cVar2;
  
  cVar2 = '\x05';
  pcVar1 = (char *)0x200a193d;
  do {
    pcVar1 = pcVar1 + 1;
    if (*pcVar1 != '\0') {
      return;
    }
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  if (cRam200a193d != '\0') {
    (**(code **)(iRam200a1924 + 8))();
  }
  return;
}


