// hal_codec_setup_stream_2 @ 0xc369e0c  (thumb)

void hal_codec_setup_stream_2(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    FUN_0ca4ef40(6,0,0x2cc02840,param_3,param_2);
    return;
  }
  if (iRam20102ee4 != 0) {
    iRam20102ee4 = iRam20102ee4 + -1;
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc02880,param_3,0);
  return;
}


