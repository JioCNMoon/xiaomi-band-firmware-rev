/* alarm_after10min_promtp @ 0xc6679cc */

undefined4 alarm_after10min_promtp(undefined2 *param_1)

{
  if (param_1 != (undefined2 *)0x0) {
    *param_1 = 0x50f;
    param_1[4] = 0xf3;
    func_0x0c66b6b0();
    return 0;
  }
  return 3;
}

