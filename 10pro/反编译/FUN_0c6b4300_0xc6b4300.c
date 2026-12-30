// FUN_0c6b4300 @ 0xc6b4300  (thumb)

undefined4 FUN_0c6b4300(int param_1,uint param_2,float param_3,float param_4)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  byte bStack_23;
  
  if (param_1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar3 = param_2 & 0xff;
    bStack_23 = (byte)(param_2 >> 8);
    if (bStack_23 < 0x12) {
      fVar5 = 18.0;
    }
    else if (bStack_23 < 0x42) {
      fVar5 = (float)bStack_23;
    }
    else {
      fVar5 = 65.0;
    }
    *(float *)(param_1 + 0x290) = fVar5;
    iVar6 = 0x42200000;
    *(bool *)(param_1 + 0x28d) = uVar3 == 1;
    if (40.0 < param_4) {
      bVar1 = param_4 < 140.0 == NAN(param_4);
      iVar6 = (uint)bVar1 * 0x430c0000 + (uint)!bVar1 * (int)param_4;
    }
    *(int *)(param_1 + 0x298) = iVar6;
    if (param_3 <= 140.0) {
      iVar6 = 0x430c0000;
    }
    else {
      bVar1 = param_3 < 220.0 == NAN(param_3);
      iVar6 = (uint)bVar1 * 0x435c0000 + (uint)!bVar1 * (int)param_3;
    }
    fVar8 = *(float *)(param_1 + 0x290);
    *(int *)(param_1 + 0x294) = iVar6;
    fVar5 = -(float)((uint)(0.0 < fVar8) * (int)fVar8 & 0xff);
    if (uVar3 == 1) {
      fVar7 = param_3 * 0.025 + -2.26 + param_4 * 0.01;
      fVar4 = 0.018;
    }
    else {
      fVar7 = param_3 * 0.034 + -3.76 + param_4 * 0.022;
      fVar4 = 0.028;
    }
    *(float *)(param_1 + 0x284) = ((fVar7 + fVar5 * fVar4) * 1000.0) / param_4;
    *(float *)(param_1 + 0x288) = fVar5 * 0.7 + 208.0;
    *(undefined1 *)(param_1 + 0x28c) = 1;
    uVar9 = FUN_0c67ddfc(param_4);
    uVar10 = FUN_0c67ddfc(param_3);
    uVar11 = FUN_0c67ddfc(fVar8);
    FUN_0c36f218(2,0x2ccd12f4,0x2ccd1351,uVar3 == 1,uVar11,uVar10,uVar9);
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x288));
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x284));
    FUN_0c36f218(2,0x2ccd12f4,0x2ccd1387);
    uVar2 = 0;
  }
  return uVar2;
}


