// FUN_0cb6ac6c @ 0xcb6ac6c  (thumb)

undefined1 FUN_0cb6ac6c(char *param_1)

{
  if (param_1[1] == '\0') {
    return 2;
  }
  if (*param_1 != '\x01') {
    return 3;
  }
  return param_1[2] == '\0';
}


