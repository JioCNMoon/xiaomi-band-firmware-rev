// FUN_0c6a7090 @ 0xc6a7090  (thumb)

undefined4 FUN_0c6a7090(float param_1,float param_2,float param_3,int param_4)

{
  if (param_4 == 0) {
    return 1;
  }
  if ((param_1 != 0.0 && param_1 < 0.0 == NAN(param_1)) &&
     ((int)((uint)(param_2 < 20.0) << 0x1f) < 0)) {
    param_3 = *(float *)(param_4 + 0x24) + param_3;
    if (((int)((uint)(param_3 < 20.0) << 0x1f) < 0) &&
       ((int)((uint)(param_3 < param_1) << 0x1f) < 0)) {
      *(float *)(param_4 + 0x5c) = param_1;
      *(float *)(param_4 + 0x24) = (param_1 - param_3) + *(float *)(param_4 + 0x24);
      *(undefined1 *)(param_4 + 0x48) = 1;
      return 2;
    }
  }
  return 0;
}


