// FUN_0c406b64 @ 0xc406b64  (thumb)

bool FUN_0c406b64(int param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    *param_2 = (ushort)(0.0 < *(float *)(param_1 + 0x20)) * (short)(int)*(float *)(param_1 + 0x20);
    *(undefined1 *)(param_2 + 1) = *(undefined1 *)(param_1 + 0x9e);
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 0xa0);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0xa4);
    *(undefined1 *)(param_2 + 6) = *(undefined1 *)(param_1 + 0xa8);
  }
  else {
    city_list_create(2,0x2c75e40b,0x2c75e53e,param_4,param_4);
  }
  return param_1 == 0;
}


