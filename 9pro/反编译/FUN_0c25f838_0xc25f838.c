// FUN_0c25f838 @ 0xc25f838  (thumb)

uint FUN_0c25f838(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  *(undefined4 *)(param_1 + param_2 * 0x12) = param_3;
  *(undefined4 *)(param_1 + (param_2 + 1U & 0xff) * 0x12) = param_4;
  *(undefined4 *)(param_1 + (param_2 + 2U & 0xff) * 0x12) = param_5;
  return param_2 + 3U & 0xff;
}


