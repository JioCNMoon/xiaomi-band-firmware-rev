// FUN_0c48e7e4 @ 0xc48e7e4  (thumb)

int FUN_0c48e7e4(undefined4 param_1,undefined4 param_2,undefined8 *param_3,undefined4 param_4,
                undefined4 param_5,uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  uVar7 = param_6 & 0x7fffffff;
  if (uVar7 < 0x3fe921fc) {
    *(undefined4 *)(param_3 + 1) = 0;
    *(undefined4 *)((int)param_3 + 0xc) = 0;
    *param_3 = CONCAT44(param_2,param_1);
    return 0;
  }
  if (uVar7 < 0x4002d97c) {
    if ((int)param_6 < 1) {
      uVar11 = FUN_0c485d6c(param_1,param_6,0x54400000,0x3ff921fb);
      uVar10 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar1 = (undefined4)uVar11;
      if (uVar7 != 0x3ff921fb) {
        uVar11 = FUN_0c485d6c(uVar1,uVar10,0x1a626331,0x3dd0b461);
        *param_3 = uVar11;
        uVar11 = hal_codec_set_adc_hbf_bypass_cnt(uVar1,uVar10);
        uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x1a626331,0x3dd0b461);
        param_3[1] = uVar11;
        return -1;
      }
      uVar11 = FUN_0c485d6c(uVar1,uVar10,0x1a600000,0x3dd0b461);
      uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar12 = FUN_0c485d6c((int)uVar11,uVar1,0x2e037073,0x3ba3198a);
      *param_3 = uVar12;
      uVar11 = hal_codec_set_adc_hbf_bypass_cnt((int)uVar11,uVar1);
      uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x2e037073,0x3ba3198a);
      param_3[1] = uVar11;
      return -1;
    }
    uVar11 = hal_codec_set_adc_hbf_bypass_cnt();
    uVar10 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar1 = (undefined4)uVar11;
    if (uVar7 != 0x3ff921fb) {
      uVar11 = hal_codec_set_adc_hbf_bypass_cnt(uVar1,uVar10,0x1a626331,0x3dd0b461);
      *param_3 = uVar11;
      uVar11 = hal_codec_set_adc_hbf_bypass_cnt(uVar1,uVar10);
      uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                         ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x1a626331,0x3dd0b461);
      param_3[1] = uVar11;
      return 1;
    }
    uVar11 = hal_codec_set_adc_hbf_bypass_cnt(uVar1,uVar10,0x1a600000,0x3dd0b461);
    uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar12 = hal_codec_set_adc_hbf_bypass_cnt((int)uVar11,uVar1,0x2e037073,0x3ba3198a);
    *param_3 = uVar12;
    uVar11 = hal_codec_set_adc_hbf_bypass_cnt((int)uVar11,uVar1);
    uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x2e037073,0x3ba3198a);
    param_3[1] = uVar11;
    return 1;
  }
  if (0x413921fb < uVar7) {
    if (0x7fefffff < uVar7) {
      uVar11 = hal_codec_set_adc_hbf_bypass_cnt(param_1,param_6);
      param_3[1] = uVar11;
      *param_3 = uVar11;
      return 0;
    }
    iVar8 = ((int)uVar7 >> 0x14) + -0x416;
    FUN_0c486638(param_1);
    uStack_58 = FUN_0c486004();
    uVar11 = hal_codec_set_adc_hbf_bypass_cnt(param_5,uVar7 + iVar8 * -0x100000);
    uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x41700000);
    FUN_0c486638();
    uStack_50 = FUN_0c486004();
    uVar11 = hal_codec_set_adc_hbf_bypass_cnt((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uStack_48 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x41700000);
    FUN_0c4865a8((int)uStack_48,(int)((ulonglong)uStack_48 >> 0x20),0,0);
    iVar8 = FUN_0c489860(&uStack_58,param_3,iVar8);
    if (-1 < (int)param_6) {
      return iVar8;
    }
    *(undefined4 *)param_3 = *(undefined4 *)param_3;
    *(int *)((int)param_3 + 4) = *(int *)((int)param_3 + 4) + -0x80000000;
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_3 + 1);
    *(int *)((int)param_3 + 0xc) = *(int *)((int)param_3 + 0xc) + -0x80000000;
    return -iVar8;
  }
  uVar11 = FUN_0c48a3a4();
  uVar10 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar12 = FUN_0c4860d8((int)uVar11,uVar10,0x6dc9c883,0x3fe45f30);
  FUN_0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe00000);
  iVar8 = FUN_0c486638();
  uVar12 = FUN_0c486004();
  uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar1 = (undefined4)uVar12;
  uVar12 = FUN_0c4860d8(uVar1,uVar3,0x54400000,0x3ff921fb);
  uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)uVar11,uVar10,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar10 = (undefined4)uVar11;
  uVar12 = FUN_0c4860d8(uVar1,uVar3,0x1a626331,0x3dd0b461);
  if ((0x1f < iVar8) || (*(uint *)((iVar8 + -1) * 4 + 0x2c79f4e0) == uVar7)) {
    uVar13 = hal_codec_set_adc_hbf_bypass_cnt
                       (uVar10,uVar4,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    if ((int)((uVar7 >> 0x14) - ((uint)((int)((ulonglong)uVar13 >> 0x20) << 1) >> 0x15)) < 0x11)
    goto LAB_0c48eb4c;
    uVar12 = FUN_0c4860d8(uVar1,uVar3,0x1a600000,0x3dd0b461);
    uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar11 = hal_codec_set_adc_hbf_bypass_cnt(uVar10,uVar4,(int)uVar12,uVar5);
    uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar2 = (undefined4)uVar11;
    uVar13 = hal_codec_set_adc_hbf_bypass_cnt(uVar10,uVar4);
    uVar12 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,uVar5);
    uVar13 = FUN_0c4860d8(uVar1,uVar3,0x2e037073,0x3ba3198a);
    uVar12 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
    uVar13 = hal_codec_set_adc_hbf_bypass_cnt(uVar2,uVar6);
    if ((int)(((int)uVar7 >> 0x14) - ((uint)((int)((ulonglong)uVar13 >> 0x20) << 1) >> 0x15)) < 0x32
       ) goto LAB_0c48eb4c;
    uVar12 = FUN_0c4860d8(uVar1,uVar3,0x2e000000,0x3ba3198a);
    uVar10 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar11 = hal_codec_set_adc_hbf_bypass_cnt(uVar2,uVar6,(int)uVar12,uVar10);
    uVar13 = hal_codec_set_adc_hbf_bypass_cnt
                       (uVar2,uVar6,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar12 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,uVar10);
    uVar13 = FUN_0c4860d8(uVar1,uVar3,0x252049c1,0x397b839a);
    uVar12 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
  }
  uVar13 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
LAB_0c48eb4c:
  iVar9 = (int)((ulonglong)uVar13 >> 0x20);
  *param_3 = uVar13;
  uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar13,iVar9);
  uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  param_3[1] = uVar11;
  if ((int)param_6 < 0) {
    iVar8 = -iVar8;
    *(int *)param_3 = (int)uVar13;
    *(int *)((int)param_3 + 4) = iVar9 + -0x80000000;
    *(int *)(param_3 + 1) = (int)uVar11;
    *(int *)((int)param_3 + 0xc) = (int)((ulonglong)uVar11 >> 0x20) + -0x80000000;
  }
  return iVar8;
}


