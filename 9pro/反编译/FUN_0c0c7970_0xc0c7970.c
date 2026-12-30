// FUN_0c0c7970 @ 0xc0c7970  (thumb)

undefined4
FUN_0c0c7970(undefined1 param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4)

{
  while( true ) {
    *param_4 = param_1;
    param_4[1] = param_3[-3];
    param_4[2] = param_3[-2];
    param_4[3] = param_3[-1];
    if (param_2 <= param_4 + 4) break;
    param_1 = *param_3;
    param_3 = param_3 + 4;
    param_4 = param_4 + 4;
  }
  return 0;
}


