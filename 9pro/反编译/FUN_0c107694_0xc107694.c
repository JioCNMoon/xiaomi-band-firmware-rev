// FUN_0c107694 @ 0xc107694  (thumb)

undefined4 FUN_0c107694(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint extraout_r1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  undefined4 extraout_r1_01;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  
  iVar1 = FUN_0c0ffef0(param_1,1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    uVar8 = FUN_0c100670(param_1,1);
    uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar5 = (undefined4)uVar8;
    iVar1 = FUN_0c4865bc(uVar5,uVar3,0,0);
    if (iVar1 == 0) {
      uVar8 = FUN_0c48cd10();
      uVar4 = extraout_r1_01;
    }
    else {
      uVar8 = FUN_0c48cbb8(uVar5);
      uVar4 = extraout_r1_00;
    }
    uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar7 = (undefined4)uVar8;
    vibrator_run_delay(param_1,uVar4,uVar7,uVar6);
    uVar8 = FUN_0c4865a8(uVar5,uVar3,uVar7,uVar6);
    uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 == 0) {
      lVar9 = hal_codec_set_adc_hbf_bypass_cnt(uVar5,uVar3,uVar7,uVar6);
      uVar5 = (undefined4)((ulonglong)lVar9 >> 0x20);
      goto LAB_0c1076fe;
    }
  }
  else {
    FUN_0c0ffd16(param_1);
    uVar2 = extraout_r1;
  }
  lVar9 = (ulonglong)uVar2 << 0x20;
  uVar5 = 0;
LAB_0c1076fe:
  FUN_0c107232(param_1,(int)((ulonglong)lVar9 >> 0x20),(int)lVar9,uVar5);
  return 2;
}


