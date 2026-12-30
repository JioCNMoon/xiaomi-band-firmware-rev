// FUN_0c1799a0 @ 0xc1799a0  (thumb)

undefined4
FUN_0c1799a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  longlong lVar8;
  int iStack_38;
  int iStack_34;
  undefined8 uStack_30;
  
  iVar2 = FUN_0c179198(param_1,&uStack_30);
  if ((iVar2 == 0) && (iVar2 = FUN_0c153df4(param_1,&uStack_30,*param_6,param_6[1]), iVar2 == 0)) {
    uVar3 = (int)uStack_30;
    uVar6 = uStack_30._4_4_ & 0x7fffffff;
    iVar2 = hal_codec_set_dac_hbf_bypass_cnt((int)uStack_30,uVar6,0xffffffff,0x7fefffff);
    if ((iVar2 == 0) && (iVar2 = FUN_0c4865f8(uVar3,uVar6,0xffffffff,0x7fefffff), iVar2 == 0)) {
      uStack_30 = FUN_0c48d4e8(uVar3);
      uVar3 = (undefined4)((ulonglong)uStack_30 >> 0x20);
      uVar7 = (undefined4)uStack_30;
      iVar2 = FUN_0c4865e4(uVar7,uVar3,0,0);
      if ((iVar2 != 0) && (iVar2 = FUN_0c4865bc(uVar7,uVar3,0,0x40590000), iVar2 != 0)) {
        uStack_30 = FUN_0c485d6c(uVar7,uVar3,0,0x409db000);
      }
    }
    lVar1 = uStack_30;
    iVar2 = (int)uStack_30;
    uVar6 = uStack_30._4_4_;
    iVar4 = FUN_0c486638();
    lVar8 = FUN_0c486004();
    uVar5 = (uint)((ulonglong)lVar8 >> 0x20);
    iStack_34 = 0;
    if (lVar8 != lVar1) {
      uVar5 = uVar6 & 0x7fffffff;
      if (uVar5 < 0x7ff00000 || 0x7ff00000 - uVar5 < (uint)(iVar2 == 0)) {
        iStack_34 = uVar6 + 0x8007fff4;
        iVar4 = iVar2;
      }
      else {
        iVar4 = iStack_34;
        iStack_34 = -0xc;
      }
    }
    iStack_38 = iVar4;
    uVar3 = FUN_0c179898(param_1,uVar5,param_3,param_4,1,&iStack_38,0x11);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


