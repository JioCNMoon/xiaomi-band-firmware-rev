// FUN_0c9ab36e @ 0xc9ab36e  (thumb)

int FUN_0c9ab36e(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  param_4 = param_4 + param_2 * 4;
  *(undefined4 *)(param_4 + 4) = param_3;
  *(undefined1 *)(param_4 + 0x23) = 0xfe;
  return param_4 + 4;
}


