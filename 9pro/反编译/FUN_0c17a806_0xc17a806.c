// FUN_0c17a806 @ 0xc17a806  (thumb)

uint FUN_0c17a806(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = hal_codec_set_dac_hbf_bypass_cnt(param_1,param_2,param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = hal_codec_set_dac_hbf_bypass_cnt(param_3,param_4,param_3,param_4);
    if ((iVar1 == 0) && (iVar1 = FUN_0c4865bc(param_1,param_2,param_3,param_4), iVar1 == 0)) {
      iVar1 = FUN_0c4865f8(param_1,param_2,param_3,param_4);
      if (iVar1 == 0) {
        uVar2 = FUN_0c4865a8(param_1,param_2,0,0);
        if (uVar2 != 0) {
          uVar2 = param_4 & 0x80000000;
          if (param_2 < 0) {
            uVar2 = -(uint)(uVar2 == 0);
          }
          else if (uVar2 != 0) {
            uVar2 = 1;
          }
        }
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    iVar1 = hal_codec_set_dac_hbf_bypass_cnt(param_3,param_4,param_3,param_4);
    uVar2 = (uint)(iVar1 == 0);
  }
  return uVar2;
}


