// FUN_0caaed20 @ 0xcaaed20  (thumb)

undefined4 FUN_0caaed20(undefined4 *param_1,ushort *param_2,undefined1 param_3,undefined1 param_4)

{
  if ((param_1 != (undefined4 *)0x0) && (param_2 != (ushort *)0x0)) {
    if (5 < *param_2) {
      *(undefined1 *)(param_1 + 1) = param_3;
      *(undefined1 *)((int)param_1 + 5) = param_4;
      *param_1 = 0xfdab1605;
      *param_2 = 6;
      return 0;
    }
    return 9;
  }
  return 6;
}


