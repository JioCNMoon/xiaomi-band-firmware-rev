// FUN_0c8515e4 @ 0xc8515e4  (thumb)

char FUN_0c8515e4(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0x20116584;
  if (param_1 == 1) {
    iVar2 = 0x201165b8;
  }
  iVar2 = *(int *)(iVar2 + 0x30);
  if (iVar2 != 0) {
    cVar1 = '\0';
    do {
      iVar2 = *(int *)(iVar2 + 0x30);
      cVar1 = cVar1 + '\x01';
    } while (iVar2 != 0);
    return cVar1;
  }
  return '\0';
}


