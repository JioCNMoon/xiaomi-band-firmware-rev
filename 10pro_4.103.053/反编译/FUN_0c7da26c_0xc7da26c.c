// FUN_0c7da26c @ 0xc7da26c  (thumb)

char FUN_0c7da26c(void)

{
  char cVar1;
  int iVar2;
  undefined4 *in_r3;
  
  iVar2 = func_0x0c595db0(*in_r3);
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + 4);
    if (cVar1 != '\0') {
      cVar1 = '\x01';
    }
    return cVar1;
  }
  return '\0';
}


