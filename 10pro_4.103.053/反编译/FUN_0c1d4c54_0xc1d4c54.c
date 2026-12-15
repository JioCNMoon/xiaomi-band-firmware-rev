// FUN_0c1d4c54 @ 0xc1d4c54  (thumb)

char FUN_0c1d4c54(int param_1)

{
  char cVar1;
  
  if (*(char *)(param_1 + 1) != '.') {
    return '\x01';
  }
  if (*(char *)(param_1 + 2) != '\0') {
    cVar1 = *(char *)(param_1 + 3);
    if (cVar1 != '\0') {
      cVar1 = '\x01';
    }
    return cVar1;
  }
  return '\0';
}


