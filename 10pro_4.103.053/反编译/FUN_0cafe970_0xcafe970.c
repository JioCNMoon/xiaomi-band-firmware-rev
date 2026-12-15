// FUN_0cafe970 @ 0xcafe970  (thumb)

undefined4 FUN_0cafe970(int param_1,uint param_2)

{
  if (param_1 != 0) {
    if (0x167f < param_2) {
      param_2 = 0x1680;
    }
    **(undefined2 **)(param_1 + 0x20) = (short)param_2;
    return 0;
  }
  return 1;
}


