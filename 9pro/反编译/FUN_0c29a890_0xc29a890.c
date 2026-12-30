// FUN_0c29a890 @ 0xc29a890  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c29a890(undefined4 param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if (param_2 < 10) {
    if (-1 < *(int *)(iRam200ceedc + 0x1c) << 0x1f) {
      FUN_0c1bba44(iRam200ceedc,1);
    }
    uVar7 = FUN_0c486004(param_2);
    uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar8 = FUN_0c4860d8((int)uVar7,uVar5,0x66666666,0x403e6666);
    FUN_0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,_FUN_0c29aa14);
    fVar1 = (float)FUN_0c4866c8();
    FUN_0c1bafe2(uRam200ceee0,2,0,(int)(short)(0x1b0 - (ushort)(0.0 < fVar1) * (short)(int)fVar1));
    fVar1 = (float)(longlong)(10 - param_2) * 25.5 + 0.5;
    uVar2 = FUN_0c1c073c(param_1,0);
    uVar3 = FUN_0c1c073c(param_1,1);
    uVar4 = FUN_0c1c073c(param_1,2);
    uVar6 = (uint)(0.0 < fVar1) * (int)fVar1 & 0xff;
    FUN_0c1c304a(uVar3,uVar6,0);
    FUN_0c1c304a(uVar4,uVar6,0);
    uVar7 = FUN_0c4860d8((int)uVar7,uVar5,0x66666666,0x40246666);
    FUN_0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,_FUN_0c29aa14);
    fVar1 = (float)FUN_0c4866c8();
    FUN_0c1bafe2(uVar2,2,0,(int)(short)(0x6e - (ushort)(0.0 < fVar1) * (short)(int)fVar1));
    uVar7 = FUN_0c486028((float)(longlong)param_2 / 10.0);
    uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,_FUN_0c29aa14);
    uVar7 = hal_codec_set_adc_hbf_bypass_cnt
                      (0,0x3ff00000,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40700000);
    FUN_0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,_FUN_0c29aa14);
    fVar1 = (float)FUN_0c4866c8();
    FUN_0c1def2c(uVar2,(uint)(0.0 < fVar1) * (int)fVar1 & 0xffff);
  }
  else {
    FUN_0c1c2cf2();
    FUN_0c1bbaba(iRam200ceedc,1);
    FUN_0c1bafe2(uRam200ceee0,2,0,0x80);
  }
  return;
}


