// FUN_0c398a1e @ 0xc398a1e  (thumb)

char FUN_0c398a1e(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x2a7);
  if (cVar1 != '\0') {
    if ((uint)(*(int *)(param_1 + 0x250) - *(int *)(param_1 + 0x24c)) < 9) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
  }
  return cVar1;
}


