// FUN_0c4f5b6c @ 0xc4f5b6c  (thumb)

uint FUN_0c4f5b6c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + param_2 * 0x12) = param_3;
  *(undefined4 *)(param_1 + (param_2 + 1U & 0xff) * 0x12) = param_4;
  return param_2 + 2U & 0xff;
}


