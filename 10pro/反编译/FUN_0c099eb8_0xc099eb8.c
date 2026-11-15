// FUN_0c099eb8 @ 0xc099eb8  (FUN_0c3a2658)

void FUN_0c099eb8(char *param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    t_();
    param_1[0x20] = '\0';
    param_1[0x21] = '\0';
    param_1[0x22] = '\0';
    param_1[0x23] = '\0';
  }
  if (*param_1 != '\x01') {
    return;
  }
  func_0x0c0a82d8(param_1 + 0x24);
  *param_1 = '\0';
  return;
}


