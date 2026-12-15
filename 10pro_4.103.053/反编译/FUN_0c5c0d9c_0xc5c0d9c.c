// FUN_0c5c0d9c @ 0xc5c0d9c  (thumb)

void FUN_0c5c0d9c(char *param_1,undefined4 param_2,char *param_3)

{
  if (*param_1 == '\0') {
    FUN_0c54f0a8(param_2,0x2cd93e0c,0x19,400000,0);
    *param_1 = '\x01';
  }
  if (param_1[1] == '\0') {
    FUN_0c54f0a8(param_2,0x2cd93edc,0x19,400000,0);
    param_1[1] = '\x01';
  }
  if (param_1[2] == '\0') {
    FUN_0c54f0a8(param_2,0x2cd80e48,0,0,3);
    param_1[2] = '\x01';
  }
  if ((*param_3 != '\0') && (param_1[3] == '\0')) {
    FUN_0c54f0a8(param_2,0x2cd93f34,0x19,400000,0);
    param_1[3] = '\x01';
  }
  if ((param_3[1] != '\0') && (param_1[4] == '\0')) {
    FUN_0c54f0a8(param_2,0x2ce0a7f0,0,0,0);
    param_1[4] = '\x01';
    return;
  }
  return;
}


