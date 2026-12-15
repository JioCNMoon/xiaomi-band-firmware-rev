// FUN_0c5fd11c @ 0xc5fd11c  (thumb)

float FUN_0c5fd11c(int param_1,int param_2)

{
  if (param_2 == 0x48) {
    if (param_1 == 0x2cdc4e94) {
      return 29.0;
    }
    if (param_1 == 0x2cdc4e5c) {
      return 21.86;
    }
    if ((param_1 == 0x2cdc4e24) || (param_1 == 0x2cdc4dec)) {
      return 14.72;
    }
  }
  else if (param_2 == 0xd4) {
    if (param_1 == 0x2cdc4e94) {
      return 80.851166;
    }
    if (param_1 == 0x2cdc4e5c) {
      return 58.351166;
    }
    if ((param_1 == 0x2cdc4e24) || (param_1 == 0x2cdc4dec)) {
      return 35.851166;
    }
  }
  return (float)(longlong)(int)((uint)(*(int *)(param_1 + 4) * param_2) / 0x13c);
}


