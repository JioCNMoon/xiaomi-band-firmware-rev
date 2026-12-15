// FUN_0c7da260 @ 0xc7da260  (thumb)

char FUN_0c7da260(void)

{
  char cVar1;
  int iVar2;
  
  if ((iRam201121dc != 0) && (puRam201121d8 != (undefined4 *)0x0)) {
    iVar2 = func_0x0c595db0(*puRam201121d8);
    if (iVar2 != 0) {
      cVar1 = *(char *)(iVar2 + 4);
      if (cVar1 != '\0') {
        cVar1 = '\x01';
      }
      return cVar1;
    }
    return '\0';
  }
  return '\0';
}


