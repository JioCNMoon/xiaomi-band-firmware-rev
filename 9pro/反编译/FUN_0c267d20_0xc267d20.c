// FUN_0c267d20 @ 0xc267d20  (thumb)

int FUN_0c267d20(int param_1)

{
  if (param_1 != 0) {
    if (*(ushort *)(param_1 + 8) < 9) {
      param_1 = (uint)*(ushort *)(param_1 + 8) * 0x14 + 0x200a8b6c;
    }
    else {
      param_1 = 0;
    }
  }
  return param_1;
}


