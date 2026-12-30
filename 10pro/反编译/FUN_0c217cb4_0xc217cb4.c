// FUN_0c217cb4 @ 0xc217cb4  (thumb)

char * FUN_0c217cb4(char *param_1)

{
  if (*param_1 < '\0') {
    param_1 = param_1 + *(int *)(param_1 + 3) + 7;
  }
  else {
    param_1 = (char *)0x0;
  }
  return param_1;
}


