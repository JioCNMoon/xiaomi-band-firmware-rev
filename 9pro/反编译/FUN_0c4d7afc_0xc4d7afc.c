// FUN_0c4d7afc @ 0xc4d7afc  (thumb)

char FUN_0c4d7afc(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar4 = (char *)0x200af054;
  if ((bRam200a1744 & 0x10) == 0) {
    iVar2 = 0x23;
    pcVar4 = (char *)0x200af00c;
  }
  else {
    iVar2 = 0x1e;
  }
  pcVar3 = pcVar4 + iVar2 * 2;
  do {
    if (*pcVar4 == '\0') {
      cVar1 = pcVar4[1];
      if (cVar1 != '\0') {
        cVar1 = '\x01';
      }
      return cVar1;
    }
    pcVar4 = pcVar4 + 2;
  } while (pcVar4 != pcVar3);
  return '\0';
}


