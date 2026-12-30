// FUN_0c8598d8 @ 0xc8598d8  (thumb)

char * FUN_0c8598d8(char *param_1)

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


