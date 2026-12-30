// wechatPayment @ 0xc17a66c  (thumb)

undefined8 wechatPayment(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined4 uVar10;
  undefined4 uStack_30;
  uint uStack_2c;
  
  uVar7 = sport_record_list_data_release();
  uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar1 = (undefined4)uVar7;
  uVar10 = 1;
  uVar7 = FUN_0c1524e0(param_1,uVar3,uVar1,uVar3,1);
  uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
  uVar5 = uVar4;
  if (uVar4 != 6) {
    uVar8 = FUN_0c14ac72();
    uVar5 = (uint)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 != 0) {
      uVar8 = FUN_0c153df4(param_1,&uStack_30,(int)uVar7,uVar4);
      uVar5 = (uint)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 < 0) goto LAB_0c17a694;
      uVar8 = hal_codec_set_dac_hbf_bypass_cnt
                        (uStack_30,uStack_2c & 0x7fffffff,0xffffffff,0x7fefffff);
      uVar5 = (uint)((ulonglong)uVar8 >> 0x20);
      if (((int)uVar8 != 0) ||
         (uVar8 = FUN_0c4865f8(uStack_30,uStack_2c & 0x7fffffff,0xffffffff,0x7fefffff),
         uVar5 = (uint)((ulonglong)uVar8 >> 0x20), (int)uVar8 != 0)) {
        lVar9 = (ulonglong)uVar5 << 0x20;
        uVar6 = 2;
        goto LAB_0c17a69c;
      }
    }
    uVar10 = 0x2c65eb2a;
    uVar8 = FUN_0c1520f8(param_1,uVar5,uVar1,uVar3,0x2c65eb2a);
    uVar5 = (uint)((ulonglong)uVar8 >> 0x20);
    if (uVar5 != 6) {
      iVar2 = FUN_0c152312(param_1,uVar5,(int)uVar8,uVar5);
      if (iVar2 != 0) {
        uVar10 = uVar1;
        lVar9 = sports_stats_stop(param_1);
        uVar6 = (undefined4)((ulonglong)lVar9 >> 0x20);
        goto LAB_0c17a69c;
      }
      FUN_0c14d222(param_1,0x2c665693);
      FUN_0c14c0d0(param_1,extraout_r1_00,(int)uVar8,uVar5);
      uVar5 = extraout_r1_01;
    }
  }
LAB_0c17a694:
  lVar9 = (ulonglong)uVar5 << 0x20;
  uVar6 = 6;
LAB_0c17a69c:
  FUN_0c14c0d0(param_1,(int)((ulonglong)lVar9 >> 0x20),uVar1,uVar3,uVar10);
  FUN_0c14c0d0(param_1,extraout_r1,(int)uVar7,uVar4);
  return CONCAT44(uVar6,(int)lVar9);
}


