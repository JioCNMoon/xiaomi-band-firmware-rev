// FUN_0c152500 @ 0xc152500  (thumb)

uint FUN_0c152500(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_4 == 6) {
    return 0xffffffff;
  }
  if (param_4 < 7) {
    if (param_4 == 0) {
      if (param_3 == 0) {
        return 0;
      }
      return 1;
    }
    if (param_4 - 1 < 3) {
      return param_3;
    }
LAB_0c152518:
    if (param_4 + 0xb < 0x12) {
      FUN_0c14c0d0(param_1,param_1,param_3,param_4);
      uVar3 = 1;
    }
    else {
      iVar2 = param_4 + 0x7ff8000c;
      iVar1 = hal_codec_set_dac_hbf_bypass_cnt(param_3,iVar2,param_3,iVar2);
      if (iVar1 == 0) {
        iVar1 = FUN_0c4865a8(param_3,iVar2,0,0);
        uVar3 = (uint)(iVar1 == 0);
      }
      else {
        uVar3 = 0;
      }
    }
  }
  else {
    if (param_4 == 0xfffffff9) {
      if ((*(uint *)(param_3 + 4) & 0x7fffffff) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
    }
    else {
      if (param_4 != 0xffffffff) goto LAB_0c152518;
      uVar3 = (uint)~(int)*(char *)(param_3 + 5) >> 0x1f;
    }
    FUN_0c14c0d0();
  }
  return uVar3;
}


