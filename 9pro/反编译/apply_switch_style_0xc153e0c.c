// apply_switch_style @ 0xc153e0c  (thumb)

int apply_switch_style(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_28;
  uint uStack_24;
  
  iVar1 = FUN_0c14ac72(param_3,param_4);
  if (iVar1 != 0) {
    iVar1 = FUN_0c153df4(param_1,&uStack_28,param_3,param_4);
    if (iVar1 == 0) {
      iVar2 = hal_codec_set_dac_hbf_bypass_cnt
                        (uStack_28,uStack_24 & 0x7fffffff,0xffffffff,0x7fefffff);
      iVar1 = 0;
      if ((iVar2 == 0) &&
         (iVar2 = FUN_0c4865f8(uStack_28,uStack_24 & 0x7fffffff,0xffffffff,0x7fefffff), iVar2 == 0))
      {
        uVar3 = FUN_0c48cd10(uStack_28);
        iVar1 = FUN_0c4865a8(uStack_28,uStack_24,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
        if (iVar1 != 0) {
          iVar1 = 1;
        }
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


