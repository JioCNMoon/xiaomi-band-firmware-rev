// FUN_0c9db5f4 @ 0xc9db5f4  (thumb)

uint FUN_0c9db5f4(uint param_1)

{
  if (param_1 != 0) {
    param_1 = (uint)((*(uint *)(param_1 + 4) >> 8 & 0x11) == 1);
  }
  return param_1;
}


