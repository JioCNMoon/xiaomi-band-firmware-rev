// FUN_0c870a00 @ 0xc870a00  (thumb)

undefined4
FUN_0c870a00(float param_1,float param_2,float param_3,float param_4,int param_5,uint param_6,
            int param_7)

{
  if (param_5 == 0) {
    FUN_0ca4ef40(4,0,0x2ccc10f4,0x2cc4b99c,0x2cdf9e44);
  }
  else if (param_6 < 5) {
    if (param_7 - 1U < 5000) {
      if ((((3.4028235e+38 < ABS(param_1)) || (3.4028235e+38 < ABS(param_2))) ||
          (3.4028235e+38 < ABS(param_3))) || (3.4028235e+38 < ABS(param_4))) {
        FUN_0ca4ef40(4,0,0x2ccc1188,0x2cc4b99c,0x2cdf9e44);
      }
      else {
        if (((0.0 < param_2) && (-1 < (int)((uint)(param_1 < 0.0) << 0x1f))) && (0.0 < param_4)) {
          param_5 = param_5 + param_6 * 0x20;
          *(float *)(param_5 + 0x84) = param_1;
          *(float *)(param_5 + 0x88) = param_2;
          *(float *)(param_5 + 0x8c) = param_3;
          *(float *)(param_5 + 0x90) = param_4;
          *(int *)(param_5 + 0x7c) = param_7;
          *(undefined1 *)(param_5 + 0x78) = 2;
          return 0;
        }
        FUN_0ca4ef40(4,0,0x2ccc11c0,0x2cc4b99c,0x2cdf9e44);
      }
    }
    else {
      FUN_0ca4ef40(4,0,0x2ccc1154,0x2cc4b99c,0x2cdf9e44,param_7);
    }
  }
  else {
    FUN_0ca4ef40(4,0,0x2ccc1120,0x2cc4b99c,0x2cdf9e44,param_6);
  }
  return 0xffffffff;
}


