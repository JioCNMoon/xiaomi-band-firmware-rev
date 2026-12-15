// FUN_0c2785d8 @ 0xc2785d8  (thumb)

int FUN_0c2785d8(int param_1)

{
  if ((~*(uint *)(param_1 + 0x30) & 1) == 0) {
    if (-1 < (int)(*(uint *)(param_1 + 0x30) << 0x1e)) {
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xec);
      *(int *)(*(int *)(param_1 + 4) + 0xec) = param_1;
      return param_1;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
  return 0x7fffffff;
}


