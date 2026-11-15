/* JX9_ROUND_HALF_DOWN @ 0xc4cab94 */

void JX9_ROUND_HALF_DOWN(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                        undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c4bafec(param_2,param_7,param_3,param_4,param_5,param_6);
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
  }
  return;
}

