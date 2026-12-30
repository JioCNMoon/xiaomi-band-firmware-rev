// FUN_0c48a578 @ 0xc48a578  (thumb)

longlong FUN_0c48a578(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  ulonglong in_d0;
  longlong lVar8;
  undefined8 in_d1;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar7 = (uint)(in_d0 >> 0x20);
  if (((uVar7 & 0x7fffffff) < 0x3e400000) && (iVar1 = FUN_0c486638(), iVar1 == 0)) {
    return ((ulonglong)uVar7 << 0x20) + (in_d0 & 0xffffffff);
  }
  uVar9 = FUN_0c4860d8();
  uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar2 = (undefined4)uVar9;
  uVar9 = FUN_0c4860d8();
  uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar3 = (undefined4)uVar9;
  uVar9 = FUN_0c4860d8(uVar2,uVar4,0x5acfd57c,0x3de5d93a);
  uVar9 = hal_codec_set_adc_hbf_bypass_cnt
                    ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x8a2b9ceb,0x3e5ae5e6);
  uVar9 = FUN_0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar2,uVar4);
  uVar9 = FUN_0c485d6c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x57b1fe7d,0x3ec71de3);
  uVar9 = FUN_0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar2,uVar4);
  uVar9 = hal_codec_set_adc_hbf_bypass_cnt
                    ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x19c161d5,0x3f2a01a0);
  uVar9 = FUN_0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar2,uVar4);
  uVar9 = FUN_0c485d6c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x1110f8a6,0x3f811111);
  uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
  if (param_1 != 0) {
    uStack_38 = (undefined4)in_d1;
    uStack_34 = (undefined4)((ulonglong)in_d1 >> 0x20);
    uVar10 = FUN_0c4860d8(uStack_38,uStack_34,0,0x3fe00000);
    uVar9 = FUN_0c4860d8(uVar3,uVar5,(int)uVar9,uVar6);
    uVar9 = hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar9,
                       (int)((ulonglong)uVar9 >> 0x20));
    uVar9 = FUN_0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar2,uVar4);
    uVar9 = hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uStack_38,uStack_34);
    uVar10 = FUN_0c4860d8(uVar3,uVar5,0x55555549,0x3fc55555);
    FUN_0c485d6c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                 (int)((ulonglong)uVar10 >> 0x20));
    lVar8 = hal_codec_set_adc_hbf_bypass_cnt();
    return lVar8;
  }
  uVar9 = FUN_0c4860d8(uVar2,uVar4,(int)uVar9,uVar6);
  uVar9 = hal_codec_set_adc_hbf_bypass_cnt
                    ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x55555549,0x3fc55555);
  FUN_0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar3,uVar5);
  lVar8 = FUN_0c485d6c();
  return lVar8;
}


