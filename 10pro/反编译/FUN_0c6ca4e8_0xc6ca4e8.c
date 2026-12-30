// FUN_0c6ca4e8 @ 0xc6ca4e8  (thumb)

undefined4
FUN_0c6ca4e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte *param_4,
            undefined4 param_5,uint param_6,int param_7)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if (param_4 == (byte *)0x0) {
    return 4;
  }
  *(uint *)(param_4 + 0x10) = param_6;
  *(int *)(param_4 + 0x14) = param_7;
  uVar3 = *(uint *)(param_4 + 8);
  iVar5 = *(int *)(param_4 + 0xc);
  if (*(uint *)(param_4 + 8) == 0 && *(int *)(param_4 + 0xc) == 0) {
    *(uint *)(param_4 + 8) = param_6;
    *(int *)(param_4 + 0xc) = param_7;
    uVar3 = param_6;
    iVar5 = param_7;
  }
  uVar6 = *(uint *)(param_4 + 0x18);
  if ((uVar6 != 0x96) &&
     (fVar1 = (float)FUN_0c67e6cc(param_6 - uVar3,(param_7 - iVar5) - (uint)(param_6 < uVar3)),
     fVar8 = (5.0 - 1.0 / (float)*param_4) * 1000.0, fVar1 < fVar8 != (NAN(fVar1) || NAN(fVar8)))) {
    if (uVar6 < 0x96) {
      *(undefined4 *)(param_4 + uVar6 * 4 + 0x1c) = param_1;
      *(undefined4 *)(param_4 + uVar6 * 4 + 0x274) = param_2;
      *(undefined4 *)(param_4 + uVar6 * 4 + 0x4cc) = param_3;
      *(uint *)(param_4 + 0x18) = uVar6 + 1;
    }
    else {
      param_4[0x18] = 0x96;
      param_4[0x19] = 0;
      param_4[0x1a] = 0;
      param_4[0x1b] = 0;
    }
    return 2;
  }
  iVar4 = (int)cRam2cd5489a;
  FUN_0c36f218(2,0x2cc1fa20,0x2cc1fa04,iVar4,0x2cc1fa20,uVar6,uVar3,iVar5,param_6,param_7);
  uVar3 = *(uint *)(param_4 + 0x18);
  fVar1 = (float)FUN_0c695cb8(param_4 + 0x1c,uVar3);
  fVar9 = (float)uVar3 / (float)(uVar3 - 1);
  fVar8 = (float)FUN_0c36f0d8(fVar9);
  fVar1 = fVar1 * fVar8;
  fVar8 = (float)FUN_0c695cb8(param_4 + 0x274,uVar3);
  fVar7 = (float)FUN_0c36f0d8(fVar9);
  fVar8 = fVar8 * fVar7;
  fVar7 = (float)FUN_0c695cb8(param_4 + 0x4cc,uVar3);
  fVar9 = (float)FUN_0c36f0d8(fVar9);
  fVar7 = fVar7 * fVar9;
  uVar10 = FUN_0c67ddfc(fVar7);
  uVar11 = FUN_0c67ddfc(fVar8);
  uVar12 = FUN_0c67ddfc(fVar1);
  FUN_0c36f218(2,0x2cc1fa20,0x2cc1fa28,iVar4,0x2cc1fa20,uVar6,uVar12,uVar11,uVar10);
  fVar9 = *(float *)(param_4 + 0x724);
  if ((((fVar9 == fVar1 || fVar9 < fVar1 != (NAN(fVar9) || NAN(fVar1))) ||
       (fVar9 == fVar8 || fVar9 < fVar8 != (NAN(fVar9) || NAN(fVar8)))) ||
      (fVar9 == fVar7 || fVar9 < fVar7 != (NAN(fVar9) || NAN(fVar7)))) ||
     (-1 < (int)((uint)(fVar1 + fVar8 + fVar7 < *(float *)(param_4 + 0x728)) << 0x1f))) {
    FUN_0c36f218(2,0x2cc1fa20,0x2cc1fa54,iVar4,0x2cc1fa20,uVar6,uVar12,uVar11,uVar10);
    uVar2 = 0;
  }
  else {
    FUN_0c36f218(2,0x2cc1fa20,0x2cc1fa44,iVar4,0x2cc1fa20,uVar6,uVar12,uVar11,uVar10);
    uVar2 = 1;
  }
  return uVar2;
}


