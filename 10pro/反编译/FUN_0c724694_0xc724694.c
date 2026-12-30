// FUN_0c724694 @ 0xc724694  (thumb)

undefined4 FUN_0c724694(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if (0xc < param_2) {
    return 1;
  }
  param_1 = param_1 + param_2 * 0x30;
  if (*(char *)(param_1 + 0xe) != '\x04') {
    return 0;
  }
  FUN_0c725450(param_1,param_3,param_3,4,param_4);
  return 0;
}


