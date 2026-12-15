// FUN_0cafb656 @ 0xcafb656  (thumb)

undefined4 FUN_0cafb656(int param_1,uint param_2,undefined4 param_3,undefined1 param_4)

{
  if (param_1 != 0) {
    if (param_2 < 6) {
      param_4 = 1;
    }
    *(short *)(param_1 + 0x28) = (short)param_2;
    if (param_2 < 6) {
      *(undefined1 *)(param_1 + 0x41) = param_4;
    }
    return 0;
  }
  return 1;
}


