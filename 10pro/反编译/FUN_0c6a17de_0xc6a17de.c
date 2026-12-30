// FUN_0c6a17de @ 0xc6a17de  (thumb)

void FUN_0c6a17de(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  float *pfVar1;
  
  param_1 = param_1 + 0x10;
  while (param_4 < (param_2 & 0xfffffffc)) {
    if ((int)((uint)(*(float *)(param_1 + -0x10) < 0.0) << 0x1f) < 0) {
      *(undefined4 *)(param_1 + -0x10) = param_3;
    }
    if ((int)((uint)(*(float *)(param_1 + -0xc) < 0.0) << 0x1f) < 0) {
      *(undefined4 *)(param_1 + -0xc) = param_3;
    }
    if ((int)((uint)(*(float *)(param_1 + -8) < 0.0) << 0x1f) < 0) {
      *(undefined4 *)(param_1 + -8) = param_3;
    }
    param_4 = param_4 + 4;
    if ((int)((uint)(*(float *)(param_1 + -4) < 0.0) << 0x1f) < 0) {
      *(undefined4 *)(param_1 + -4) = param_3;
    }
    param_1 = param_1 + 0x10;
  }
  pfVar1 = (float *)(param_1 + -0x10);
  for (; param_4 < param_2; param_4 = param_4 + 1) {
    if ((int)((uint)(*pfVar1 < 0.0) << 0x1f) < 0) {
      *pfVar1 = 0.0;
    }
    pfVar1 = pfVar1 + 1;
  }
  return;
}


