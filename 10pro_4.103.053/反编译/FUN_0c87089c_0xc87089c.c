// FUN_0c87089c @ 0xc87089c  (thumb)

undefined4
FUN_0c87089c(float param_1,float param_2,float param_3,float param_4,int param_5,uint param_6,
            int param_7)

{
  if (param_5 == 0) {
    FUN_0ca4ef40(4,0,0x2ccc1010,0x2cc4b99c,0x2cdf9e68);
  }
  else if (param_6 < 5) {
    if (param_7 - 1U < 5000) {
      if (((((-1 < (int)((uint)(param_1 < 0.0) << 0x1f)) &&
            (param_1 == 1.0 || param_1 < 1.0 != NAN(param_1))) &&
           (-1 < (int)((uint)(param_3 < 0.0) << 0x1f))) &&
          ((param_3 == 1.0 || param_3 < 1.0 != NAN(param_3) &&
           (-1 < (int)((uint)(param_2 < -2.0) << 0x1f))))) &&
         ((param_2 == 2.0 || param_2 < 2.0 != NAN(param_2) &&
          ((-1 < (int)((uint)(param_4 < -2.0) << 0x1f) &&
           (param_4 == 2.0 || param_4 < 2.0 != NAN(param_4))))))) {
        param_5 = param_5 + param_6 * 0x20;
        *(float *)(param_5 + 0x84) = param_1;
        *(float *)(param_5 + 0x88) = param_2;
        *(float *)(param_5 + 0x8c) = param_3;
        *(float *)(param_5 + 0x90) = param_4;
        *(int *)(param_5 + 0x7c) = param_7;
        *(undefined1 *)(param_5 + 0x78) = 1;
        *(undefined1 *)(param_5 + 0x80) = 1;
        return 0;
      }
      FUN_0ca9d35c(param_4);
      FUN_0ca9d35c(param_3);
      FUN_0ca9d35c(param_2);
      FUN_0ca9d35c(param_1);
      FUN_0ca4ef40(4,0,0x2ccc10a4,0x2cc4b99c,0x2cdf9e68);
    }
    else {
      FUN_0ca4ef40(4,0,0x2ccc1070,0x2cc4b99c,0x2cdf9e68,param_7);
    }
  }
  else {
    FUN_0ca4ef40(4,0,0x2ccc103c,0x2cc4b99c,0x2cdf9e68,param_6);
  }
  return 0xffffffff;
}


