// FUN_0c4df838 @ 0xc4df838  (thumb)

int FUN_0c4df838(int param_1)

{
  if (param_1 != 0) {
    if (*(ushort *)(param_1 + 8) < 9) {
      param_1 = (uint)*(ushort *)(param_1 + 8) * 0x1c + 0x200d5cc8;
    }
    else {
      param_1 = 0;
    }
  }
  return param_1;
}


