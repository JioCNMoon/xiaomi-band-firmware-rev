// FUN_0c3bd000 @ 0xc3bd000  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3bd000(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar6 = *(undefined4 *)(param_1 + 4);
  FUN_0c3bcfd0(uVar6);
  uVar7 = FUN_0c486004();
  uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar3 = (undefined4)uVar7;
  uVar7 = FUN_0c4860d8(uVar3,uVar5,0xab7dc7ac,0x3fff6275,param_4);
  uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar3,uVar5);
  uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,_FUN_0c3bd090);
  uVar8 = FUN_0c4860d8(uVar3,uVar5,0x67e414e8,0x3ff43723);
  uVar7 = hal_codec_set_adc_hbf_bypass_cnt
                    ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                     (int)((ulonglong)uVar8 >> 0x20));
  FUN_0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x43808851,0x405352a8);
  sVar2 = FUN_0c486638();
  uVar1 = UnsignedSaturate((int)sVar2,8);
  UnsignedDoesSaturate((int)sVar2,8);
  uVar4 = FUN_0c1ba758(uVar6,0);
  if (uVar1 != uVar4) {
    FUN_0c1c2fca(uVar6,uVar1 & 0xff,0);
  }
  return;
}


