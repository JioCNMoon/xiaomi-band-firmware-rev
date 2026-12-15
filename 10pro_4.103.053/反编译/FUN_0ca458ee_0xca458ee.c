// FUN_0ca458ee @ 0xca458ee  (thumb)

undefined4 FUN_0ca458ee(char *param_1,code *param_2)

{
  if (param_2 != (code *)0x0) {
    if (*param_1 == '\0') {
      FUN_0ca4584c(param_1 + 4);
      if (*param_1 == '\0') {
        (*param_2)();
        *param_1 = '\x01';
      }
      FUN_0ca458a8(param_1 + 4);
    }
    return 0;
  }
  return 0x16;
}


