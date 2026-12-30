// FUN_0c442be8 @ 0xc442be8  (thumb)

uint FUN_0c442be8(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if (param_2 + 0xb < 0x12) {
    uVar2 = param_2;
    if (param_2 == 7) goto LAB_0c442bfc;
    if (7 < param_2) {
      if (param_2 == 0xfffffff9) {
        param_1 = FUN_0c14ae1e(param_1,0,0xfffffff9,param_1,param_4);
      }
      else if ((param_2 == 0xffffffff) || (param_2 == 0xfffffff8)) {
        param_1 = param_1 * 0xc5b;
      }
      else {
        param_1 = 0;
      }
      goto LAB_0c442c30;
    }
    if (param_2 != 0) {
      if (param_2 != 1) {
        param_1 = 0;
      }
      goto LAB_0c442c30;
    }
    uVar4 = FUN_0c486004(param_1 * 0xc5b);
    uVar3 = (uint)((ulonglong)uVar4 >> 0x20);
    param_1 = (uint)uVar4;
  }
  else {
    uVar2 = 7;
LAB_0c442bfc:
    uVar3 = param_2 + 0x7ff8000c;
    iVar1 = hal_codec_set_dac_hbf_bypass_cnt(param_1,uVar3,param_1,uVar3);
    param_2 = uVar2;
    if (iVar1 != 0) {
      param_1 = 0;
      uVar3 = 0x7ff80000;
    }
  }
  param_1 = (param_1 ^ uVar3) * 0xc5b;
LAB_0c442c30:
  return param_1 ^ param_2;
}


