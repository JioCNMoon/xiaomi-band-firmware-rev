// FUN_0c530d2c @ 0xc530d2c  (thumb)

char * FUN_0c530d2c(char *param_1)

{
  if (param_1 != (char *)0x0) {
    if (*param_1 == '$') {
      param_1 = (char *)0x1;
    }
    else {
      param_1 = (char *)(uint)(*param_1 == '_');
    }
  }
  return param_1;
}


