// nuttx_audio_encode_close @ 0xc441d04  (thumb)

void nuttx_audio_encode_close
               (undefined4 param_1,int *param_2,int *param_3,uint param_4,int param_5,int param_6)

{
  int iVar1;
  
  if (0xfffffff4 < param_4) {
    *param_3 = *param_3 + 1;
  }
  iVar1 = func_0x0c1526a0(param_1,param_2,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = *param_2;
    if (iVar1 < 0) {
      param_6 = param_6 + iVar1;
      if (param_6 < 0) {
        param_6 = 0;
      }
      *param_2 = param_6;
    }
    else if (param_5 < iVar1) {
      *param_2 = param_5;
    }
  }
  return;
}


