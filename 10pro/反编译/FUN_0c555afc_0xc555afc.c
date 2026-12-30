// FUN_0c555afc @ 0xc555afc  (thumb)

char FUN_0c555afc(void)

{
  char cVar1;
  int iVar2;
  
  if (iRam2011c67c == 0) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\0';
    iVar2 = iRam2011c67c;
    do {
      iVar2 = *(int *)(iVar2 + 0xdc);
      cVar1 = cVar1 + '\x01';
    } while (iVar2 != 0);
  }
  FUN_0c130d20(6,0x2cbd4d64,0x2cbd4ddc,0x2cd36430,cVar1);
  return cVar1;
}


