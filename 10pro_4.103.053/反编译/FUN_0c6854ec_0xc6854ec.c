// FUN_0c6854ec @ 0xc6854ec  (thumb)

undefined1 FUN_0c6854ec(void)

{
  char cVar1;
  undefined1 uVar2;
  
  if (*(char *)(iRam20108138 + 1) == '\x01') {
    cVar1 = *(char *)(iRam20108138 + 2);
    if (cVar1 == 'P') {
      uVar2 = 3;
    }
    else {
      if (cVar1 != 'U') {
        return cVar1 == 'Z';
      }
      uVar2 = 2;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


