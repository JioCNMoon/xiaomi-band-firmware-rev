// FUN_0c2940fc @ 0xc2940fc  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c294154 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c2940fc(int param_1,int param_2,int param_3,short *param_4)

{
  short sVar1;
  undefined4 uVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 in_d0;
  undefined8 uVar7;
  float fVar8;
  uint uVar9;
  undefined8 uVar10;
  short *in_stack_00000024;
  
  FUN_0c06b0e8(6,0x2c6c6cad,0x2c6cd062,0x2c6c9b9c,param_2,param_3);
  iVar5 = param_3 - param_2;
  if ((param_3 != param_1) || (param_2 == param_3)) {
    iVar5 = iVar5 + 1;
  }
  fVar8 = (float)(longlong)(((param_1 - param_2) * 0xe2) / iVar5);
  uVar10 = FUN_0c486028(fVar8);
  uVar2 = (undefined4)uVar10;
  uVar7 = FUN_0c48f2f8(uVar2,(int)((ulonglong)in_d0 >> 0x20),0);
  uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar10 = FUN_0c4860d8(uVar2,(int)((ulonglong)uVar10 >> 0x20),0x43808851,0x3ff3d2a8);
  uVar10 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x6b8f9b13,0x40289d43);
  uVar7 = FUN_0c4860d8((int)uVar7,uVar6,0x4c836651,0xbf767232);
  uVar10 = FUN_0c485d6c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar7,
                        (int)((ulonglong)uVar7 >> 0x20));
  uVar7 = FUN_0c48f2f8(uVar2,uVar6,0);
  uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x652a3772,0xbe963689);
  FUN_0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar10,
               (int)((ulonglong)uVar10 >> 0x20));
  fVar3 = (float)FUN_0c4866c8();
  uVar9 = (uint)fVar8;
  uVar4 = uVar9 & 0xffff;
  sVar1 = (short)(int)fVar3;
  if (uVar4 - 1 < 0x4a) {
    sVar1 = 6 - sVar1;
  }
  else if (uVar4 - 0x99 < 0x4a) {
    sVar1 = 3 - sVar1;
  }
  else {
    sVar1 = -sVar1;
  }
  *param_4 = (short)uVar9 + -0x71;
  *in_stack_00000024 = sVar1;
  return;
}


