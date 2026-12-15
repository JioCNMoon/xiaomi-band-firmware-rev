// FUN_0caf4464 @ 0xcaf4464  (thumb)

undefined4 FUN_0caf4464(int param_1,float *param_2)

{
  if (param_1 == 0) {
    return 1;
  }
  if (((*(char *)(param_1 + 0x48) == '\0') && (*(char *)(param_1 + 0x58) == '\0')) &&
     ((int)((uint)(*(float *)(param_1 + 0x5c) < 0.0) << 0x1f) < 0)) {
    return 2;
  }
  *param_2 = *(float *)(param_1 + 0x5c);
  return 0;
}


