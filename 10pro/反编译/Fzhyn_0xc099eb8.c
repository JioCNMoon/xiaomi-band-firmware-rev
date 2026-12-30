// Fzhyn @ 0xc099eb8  (thumb)

void Fzhyn(char *param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_0c097d04();
    param_1[0x20] = '\0';
    param_1[0x21] = '\0';
    param_1[0x22] = '\0';
    param_1[0x23] = '\0';
  }
  if (*param_1 != '\x01') {
    return;
  }
  Fxc(param_1 + 0x24);
  *param_1 = '\0';
  return;
}


