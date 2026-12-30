// FUN_0c22f360 @ 0xc22f360  (thumb)

void FUN_0c22f360(undefined4 param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined8 uVar10;
  
  iVar4 = iRam200cbad4;
  if (iRam200cbad4 == 0) {
    uVar8 = 0x2c6a1aa3;
  }
  else {
    iVar2 = FUN_0c1c073c(iRam200cbad4,0);
    if (iVar2 == 0) {
      uVar8 = 0x2c6a1ab3;
    }
    else {
      iVar3 = FUN_0c1c073c(iVar4,1);
      if (iVar3 == 0) {
        uVar8 = 0x2c6a1abe;
      }
      else {
        iVar4 = FUN_0c1c073c(iVar4,2);
        iVar5 = FUN_0c1c073c(param_1,0);
        if (iVar5 == 0) {
          uVar8 = 0x2c6a1ac8;
        }
        else {
          iVar6 = FUN_0c1c073c(param_1,1);
          if (iVar6 != 0) {
            if (9 < param_2) {
              FUN_0c1bba44(param_1,1);
              FUN_0c1bbaba(iVar2,1);
              FUN_0c1bbaba(iVar3,1);
              FUN_0c1bbaba(iVar3,0x20000);
              FUN_0c1bafe2(iVar3,2,0,0x80);
              if (iVar4 != 0) {
                FUN_0c1c2784(iVar4);
              }
              le_adv_stopped_callback();
              return;
            }
            if (-1 < *(int *)(iVar2 + 0x1c) << 0x1f) {
              FUN_0c1bba44(iVar2,1);
            }
            fVar9 = (float)(longlong)(10 - param_2) * 25.5;
            uVar7 = (uint)(0.0 < fVar9) * (int)fVar9 & 0xff;
            FUN_0c1c2f4a(param_1,uVar7,0);
            FUN_0c1c304a(iVar5,uVar7,0);
            FUN_0c1c304a(iVar6,uVar7,0);
            uVar10 = FUN_0c486004(param_2);
            uVar10 = FUN_0c4860d8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x33333333,0x403b3333
                                 );
            FUN_0c485d6c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3fe00000);
            fVar9 = (float)FUN_0c4866c8();
            uVar7 = (uint)(0.0 < fVar9) * (int)fVar9 & 0xffff;
            if (iVar4 == 0) {
              uVar10 = FUN_0c486004(uVar7);
              hal_codec_set_adc_hbf_bypass_cnt
                        (0,0x40790000,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
              sVar1 = FUN_0c486638();
            }
            else {
              uVar10 = FUN_0c486004(uVar7);
              hal_codec_set_adc_hbf_bypass_cnt
                        (0,0x40790000,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
              sVar1 = FUN_0c486638();
              iVar3 = iVar4;
            }
            FUN_0c1bafe2(iVar3,2,0,(int)sVar1);
            return;
          }
          uVar8 = 0x2c6a1ad4;
        }
      }
    }
  }
  FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a4745,uVar8);
  return;
}


