// FUN_0c34a2f8 @ 0xc34a2f8  (thumb)

char FUN_0c34a2f8(int param_1)

{
  char cVar1;
  
  if (*(char *)(param_1 + 1) == '.') {
    if (*(char *)(param_1 + 2) == '\0') {
      cVar1 = '\0';
    }
    else {
      cVar1 = *(char *)(param_1 + 3);
      if (cVar1 != '\0') {
        cVar1 = '\x01';
      }
    }
  }
  else {
    cVar1 = '\x01';
  }
  return cVar1;
}


