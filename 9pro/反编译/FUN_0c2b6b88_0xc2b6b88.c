// FUN_0c2b6b88 @ 0xc2b6b88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2b6b88(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r4;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (((param_4 == 0) || (iRam200cf628 == 0)) || (*_FUN_0c2b6d9c == 0)) {
    FUN_0c06b0e8(3,0x2c6d5c76,0x2c6a1ab3,0x2c6d770f);
  }
  else if (param_2 < 10) {
    if (-1 < *(int *)(param_4 + 0x1c) << 0x1f) {
      FUN_0c1bba44(param_4,1);
    }
    uVar8 = FUN_0c486004();
    uVar7 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar9 = FUN_0c4860d8((int)uVar8,uVar7,0x66666666,0x403e6666);
    FUN_0c485d6c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
    fVar2 = (float)FUN_0c4866c8();
    FUN_0c1bafe2(iRam200cf628,2,0,(int)(short)(0x1b0 - (ushort)(0.0 < fVar2) * (short)(int)fVar2));
    fVar2 = (float)(longlong)(10 - unaff_r4) * 25.5 + 0.5;
    uVar3 = FUN_0c1c073c();
    *unaff_r7 = uVar3;
    uVar3 = FUN_0c1c073c();
    uVar4 = FUN_0c1c073c();
    unaff_r7[1] = (uint)(0.0 < fVar2) * (int)fVar2;
    unaff_r7[1] = (uint)*(byte *)(unaff_r7 + 1);
    FUN_0c1c2f4a();
    FUN_0c1c304a(*unaff_r7,unaff_r7[1],0);
    FUN_0c1c304a(uVar3,unaff_r7[1],0);
    FUN_0c1c2f4a(iRam200cf628,unaff_r7[1],0);
    uVar3 = FUN_0c1c073c(iRam200cf628,0);
    uVar5 = FUN_0c1c073c(uVar3,1);
    uVar5 = FUN_0c1f0258(uVar5,0);
    *unaff_r7 = uVar5;
    uVar5 = FUN_0c1c073c(uVar3,1);
    uVar5 = FUN_0c1f0258(uVar5,1);
    unaff_r7[1] = (uint)(0.0 < 255.0 - fVar2) * (int)(255.0 - fVar2);
    uVar1 = *(undefined1 *)(unaff_r7 + 1);
    FUN_0c1c2f4a(uVar3,uVar1,0);
    uVar6 = FUN_0c1c073c(uVar3,0);
    FUN_0c1c304a(uVar6,uVar1,0);
    FUN_0c1c304a(*unaff_r7,uVar1,0);
    FUN_0c1c304a(uVar5,uVar1,0);
    uVar3 = FUN_0c1c073c(uVar3,2);
    FUN_0c1c304a(uVar3,uVar1,0);
    uVar8 = FUN_0c4860d8((int)uVar8,uVar7,0x66666666,0x40246666);
    FUN_0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3fe00000);
    fVar2 = (float)FUN_0c4866c8();
    FUN_0c1bafe2(uVar4,2,0,(int)(short)(0x6e - (ushort)(0.0 < fVar2) * (short)(int)fVar2));
    uVar8 = FUN_0c486028((float)(longlong)unaff_r4 / 10.0);
    uVar8 = FUN_0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3fe00000);
    uVar8 = hal_codec_set_adc_hbf_bypass_cnt
                      (0,0x3ff00000,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    uVar8 = FUN_0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40700000);
    FUN_0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3fe00000);
    fVar2 = (float)FUN_0c4866c8();
    FUN_0c1def2c(uVar4,(uint)(0.0 < fVar2) * (int)fVar2 & 0xffff);
  }
  else {
    FUN_0c1c2cf2();
    FUN_0c1bbaba(*unaff_r8,1);
    FUN_0c1bafe2(iRam200cf628,2,0,0x7c);
  }
  return;
}


