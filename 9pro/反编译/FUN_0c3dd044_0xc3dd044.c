// FUN_0c3dd044 @ 0xc3dd044  (thumb)

void FUN_0c3dd044(int param_1,uint param_2)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if (*(ushort *)(param_1 + 0x74) != param_2) {
    *(short *)(param_1 + 0x74) = (short)param_2;
    if (param_2 == 0x100) {
      FUN_0c1bba44();
      if (*(int *)(param_1 + 0x84) != 0) {
        FUN_0c1c2cf2(param_1);
        outline_width(*(undefined4 *)(param_1 + 0x84));
        *(undefined4 *)(param_1 + 0x84) = 0;
      }
      iVar4 = FUN_0c3dd000(param_1);
      if (iVar4 == 0) {
        uVar1 = *(undefined2 *)(param_1 + 0x78);
        uVar7 = *(undefined4 *)(param_1 + 0x7c);
        uVar8 = *(undefined4 *)(param_1 + 0x80);
        iVar4 = FUN_0c3dd000(param_1);
        if (iVar4 == 0) {
          FUN_0c46d74c(param_1,uVar1,uVar7,uVar8);
        }
      }
    }
    else {
      FUN_0c1bbaba(param_1,0x4000);
      if (*(int *)(param_1 + 0x84) == 0) {
        uVar7 = FUN_0c3bb6f4(param_1,4);
        *(undefined4 *)(param_1 + 0x84) = uVar7;
      }
      FUN_0c471de8(param_1);
      FUN_0c1c2cf2(param_1);
      FUN_0c3db3e4(param_1);
      uVar7 = FixedToFP(param_2,0x20,0x20,8,0,0);
      uVar9 = FUN_0c486028(uVar7);
      uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar10 = FUN_0c486004((int)(short)((*(short *)(param_1 + 0x18) + 1) -
                                        *(short *)(param_1 + 0x14)));
      uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar11 = FUN_0c4860d8((int)uVar10,uVar8,(int)uVar9,uVar7);
      uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar12 = FUN_0c486004((int)(short)((*(short *)(param_1 + 0x1a) + 1) -
                                        *(short *)(param_1 + 0x16)));
      uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar9 = FUN_0c4860d8((int)uVar12,uVar6,(int)uVar9,uVar7);
      sVar2 = FUN_0c486638();
      sVar3 = FUN_0c486638((int)uVar11,uVar5);
      FUN_0c1baf58(param_1,(int)sVar3,(int)sVar2);
      FUN_0c1bc880(param_1);
      uVar7 = FUN_0c1deba0(param_1);
      ingore_call_or_msg(uVar7,*(undefined4 *)(param_1 + 0x84));
      FUN_0c1deb0a(uVar7,1);
      FUN_0c1def2c(uVar7,param_2);
      uVar9 = hal_codec_set_adc_hbf_bypass_cnt
                        ((int)uVar12,uVar6,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
      uVar9 = FUN_0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
      hal_codec_set_adc_hbf_bypass_cnt(0,0,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
      sVar2 = FUN_0c486638();
      uVar9 = hal_codec_set_adc_hbf_bypass_cnt((int)uVar10,uVar8,(int)uVar11,uVar5);
      uVar9 = FUN_0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
      hal_codec_set_adc_hbf_bypass_cnt(0,0,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
      sVar3 = FUN_0c486638();
      FUN_0c1baf42(uVar7,(int)sVar3,(int)sVar2);
    }
  }
  return;
}


