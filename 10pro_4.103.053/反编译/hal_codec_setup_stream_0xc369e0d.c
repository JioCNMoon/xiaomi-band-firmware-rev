// hal_codec_setup_stream @ 0xc369e0d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_codec_setup_stream(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    func_0x0ca4ef40(6,0,_DAT_0c369e58,param_3,param_2);
    return;
  }
  if (*_DAT_0c369e50 == 0) {
    func_0x0ca4ef40(6,0,_DAT_0c369e54,param_3,0);
    return;
  }
  *_DAT_0c369e50 = *_DAT_0c369e50 + -1;
  return;
}


