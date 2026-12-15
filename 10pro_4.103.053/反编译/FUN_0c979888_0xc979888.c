// FUN_0c979888 @ 0xc979888  (thumb)

undefined4 FUN_0c979888(char *param_1)

{
  char cVar1;
  
  cVar1 = *param_1;
  if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      FUN_0c976e48(param_1 + 1);
      return 0;
    }
    if (cVar1 != '\0') {
      return 0;
    }
  }
  FUN_0c976e60();
  return 0;
}


