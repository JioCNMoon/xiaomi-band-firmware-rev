// FUN_0c16367c @ 0xc16367c  (thumb)

void FUN_0c16367c(char *param_1)

{
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0c161494();
    param_1[0x24] = '\0';
    param_1[0x25] = '\0';
    param_1[0x26] = '\0';
    param_1[0x27] = '\0';
  }
  if (*param_1 != '\x01') {
    return;
  }
  FUN_0c1738f8(param_1 + 0x28);
  *param_1 = '\0';
  return;
}


