// FUN_0c5c0e4c @ 0xc5c0e4c  (thumb)

void FUN_0c5c0e4c(char *param_1,undefined4 param_2)

{
  if (*param_1 != '\0') {
    FUN_0c54f0fc(param_2,0x2cd93e0c,0x19,0);
    *param_1 = '\0';
  }
  if (param_1[1] != '\0') {
    FUN_0c54f0fc(param_2,0x2cd93edc,0x19,0);
    param_1[1] = '\0';
  }
  if (param_1[2] != '\0') {
    FUN_0c54f0fc(param_2,0x2cd80e48,0,3);
    param_1[2] = '\0';
  }
  if (param_1[3] != '\0') {
    FUN_0c54f0fc(param_2,0x2cd93f34,0x19,0);
    param_1[3] = '\0';
  }
  if (param_1[4] == '\0') {
    return;
  }
  FUN_0c54f0fc(param_2,0x2ce0a7f0,0);
  param_1[4] = '\0';
  return;
}


