// FUN_0c7bc004 @ 0xc7bc004  (thumb)

int FUN_0c7bc004(int param_1)

{
  if (param_1 != 0) {
    if (*(ushort *)(param_1 + 8) < 0xb) {
      param_1 = (uint)*(ushort *)(param_1 + 8) * 0x2c + 0x200e5ef4;
    }
    else {
      param_1 = 0;
    }
  }
  return param_1;
}


