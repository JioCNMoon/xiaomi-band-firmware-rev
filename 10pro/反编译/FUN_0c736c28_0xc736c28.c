// FUN_0c736c28 @ 0xc736c28  (thumb)

undefined1 FUN_0c736c28(char *param_1)

{
  if (param_1[1] == '\0') {
    return 2;
  }
  if (*param_1 != '\x01') {
    return 3;
  }
  return param_1[2] == '\0';
}


