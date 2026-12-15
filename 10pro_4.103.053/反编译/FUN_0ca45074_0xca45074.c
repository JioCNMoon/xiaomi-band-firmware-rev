// FUN_0ca45074 @ 0xca45074  (thumb)

undefined4 FUN_0ca45074(int *param_1,uint param_2)

{
  if (((param_1 != (int *)0x0) && (*param_1 - 1U < 0xff)) && (0xff < param_2)) {
    param_1[5] = param_2;
    return 0;
  }
  return 0x16;
}


