// get_setting_switch_from_kv @ 0xc152694  (thumb)

undefined4
get_setting_switch_from_kv
          (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined8 uVar4;
  
  *param_4 = unaff_r5;
  param_4[1] = unaff_r6;
  param_4[2] = unaff_r7;
  param_4 = param_4 + 3;
  do {
    if (0x11 < (int)param_4 + 0xbU) {
      param_4 = param_4 + 0x1ffe0003;
      iVar2 = hal_codec_set_dac_hbf_bypass_cnt(param_3,param_4,param_3,param_4);
      uVar3 = 0;
      if (iVar2 == 0) {
        iVar2 = FUN_0c4865bc(param_3,param_4,0,0xc1e00000);
        if (iVar2 == 0) {
          iVar2 = FUN_0c4865f8(param_3,param_4,0xffc00000,0x41dfffff);
          if (iVar2 == 0) {
            uVar3 = FUN_0c486638(param_3,param_4);
          }
          else {
            uVar3 = 0x7fffffff;
          }
        }
        else {
          uVar3 = 0x80000000;
        }
      }
LAB_0c1526ba:
      uVar1 = 0;
      goto LAB_0c1526bc;
    }
    if ((int)param_4 < 4) {
      uVar3 = param_3;
      if (-1 < (int)param_4) goto LAB_0c1526ba;
    }
    else if (param_4 == (undefined4 *)0x6) break;
    uVar4 = FUN_0c1525ea(~unaff_r4);
    param_4 = (undefined4 *)((ulonglong)uVar4 >> 0x20);
    param_3 = (undefined4)uVar4;
  } while (param_4 != (undefined4 *)0x6);
  uVar3 = 0;
  uVar1 = 0xffffffff;
LAB_0c1526bc:
  *param_2 = uVar3;
  return uVar1;
}


