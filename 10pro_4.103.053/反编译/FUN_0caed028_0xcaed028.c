// FUN_0caed028 @ 0xcaed028  (thumb)

int FUN_0caed028(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = iRam2013f26c;
  if (iRam2013f26c != 0) {
    if (*(char *)(iRam2013f26c + 0x8c) == '\x01') {
      cVar1 = *(char *)(iRam2013f26c + 0x618);
      if (cVar1 != '\0') {
        cVar1 = '\x01';
      }
    }
    else {
      cVar1 = '\0';
    }
    iVar2 = (int)cVar1;
  }
  return iVar2;
}


