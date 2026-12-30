// FUN_0c4067a4 @ 0xc4067a4  (thumb)

char * FUN_0c4067a4(char *param_1)

{
  if (param_1 != (char *)0x0) {
    param_1 = *(char **)(param_1 + 4);
    if (param_1 == (char *)0x0) {
      return (char *)0x2cb30c28;
    }
    if (*param_1 == '\0') {
      param_1 = (char *)0x2cb30c28;
    }
  }
  return param_1;
}


