// FUN_0c69f374 @ 0xc69f374  (thumb)

int FUN_0c69f374(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6
                ,float param_7,float param_8,int param_9,undefined4 param_10,undefined4 param_11,
                undefined4 param_12)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float in_s8;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  
  iVar1 = param_9;
  if (param_9 != 0) {
    fVar2 = (float)FUN_0c36f0d8(param_2 * param_2 + param_1 * param_1 + param_3 * param_3);
    iVar1 = param_9 + 0x30;
    if (-1 < (int)((uint)(fVar2 < 0.001) << 0x1f)) {
      fVar25 = param_5 * param_5 + param_4 * param_4 + param_6 * param_6;
      fVar2 = (float)FUN_0c36f0d8(fVar25);
      if ((int)((uint)(fVar2 < 0.001) << 0x1f) < 0) {
        FUN_0c36f218(3,0x2ccd0cf7,0x2ccd0cea,(int)cRam2cd5489b,0x2ccd0cf7);
      }
      else {
        fVar19 = *(float *)(param_9 + 0x24);
        fVar20 = *(float *)(param_9 + 0x28);
        fVar10 = *(float *)(param_9 + 0x34);
        fVar30 = *(float *)(param_9 + 0x1c) + *(float *)(param_9 + 0x1c);
        fVar21 = *(float *)(param_9 + 0x2c);
        fVar28 = *(float *)(param_9 + 0x3c);
        fVar31 = *(float *)(param_9 + 0x20) + *(float *)(param_9 + 0x20);
        fVar22 = param_7 + param_7;
        fVar11 = *(float *)(param_9 + 0x38);
        fVar9 = *(float *)(param_9 + 0x30);
        fVar23 = param_8 + param_8;
        fVar6 = fVar28 * 0.5;
        fVar7 = fVar9 * 0.5;
        fVar8 = fVar11 * 0.5;
        fVar13 = fVar11 * fVar30;
        fVar15 = fVar28 * fVar30;
        fVar5 = fVar10 * fVar31;
        fVar12 = fVar11 * fVar31;
        fVar17 = fVar9 + fVar9;
        fVar16 = fVar28 + fVar28;
        fVar24 = in_s8 + in_s8;
        *(undefined4 *)(param_9 + 8) = param_11;
        *(undefined4 *)(param_9 + 0xc) = param_12;
        fVar27 = fVar10 + fVar10;
        fVar32 = fVar11 + fVar11;
        fVar29 = fVar10 * 0.5;
        fVar2 = (float)FUN_0c36f0d8(fVar25);
        fVar25 = (float)FUN_0c36f0d8(param_8 * param_8 + param_7 * param_7 + in_s8 * in_s8);
        fVar3 = ((fVar11 * fVar28 + fVar9 * fVar10) * fVar31 +
                (-(fVar28 * fVar9) + fVar10 * fVar11) * fVar30) - param_8 / fVar25;
        fVar33 = ((fVar10 * fVar28 + -fVar9 * fVar11) * fVar31 +
                 (-fVar11 * fVar11 + 0.5 + -fVar28 * fVar28) * fVar30) - param_7 / fVar25;
        fVar18 = ((-fVar10 * fVar10 + 0.5 + -fVar11 * fVar11) * fVar31 +
                 (fVar10 * fVar28 + fVar9 * fVar11) * fVar30) - in_s8 / fVar25;
        fVar34 = (-(fVar17 * fVar11) + fVar28 * fVar27) - param_4 / fVar2;
        fVar26 = (fVar28 * fVar32 + fVar10 * fVar17) - param_5 / fVar2;
        fVar25 = -(fVar34 * fVar32) + fVar27 * fVar26 + -fVar12 * fVar33 + -fVar3 * (fVar15 - fVar5)
                 + fVar13 * fVar18;
        fVar2 = (-fVar10 * fVar27 + 1.0 + -fVar11 * fVar32) - param_6 / fVar2;
        fVar14 = fVar17 * fVar26 + fVar16 * fVar34 + -fVar2 * (fVar27 + fVar27) +
                 fVar28 * fVar31 * fVar33 + fVar3 * (fVar13 + fVar9 * fVar31) +
                 fVar18 * (fVar15 + -fVar5 * 2.0);
        fVar13 = -((fVar32 + fVar32) * fVar2) + fVar16 * fVar26 + -fVar17 * fVar34 +
                 -fVar33 * (fVar13 + fVar13 + fVar9 * fVar31) +
                 fVar3 * (fVar10 * fVar30 + fVar28 * fVar31) +
                 fVar18 * (-(fVar12 + fVar12) + fVar9 * fVar30);
        fVar5 = fVar32 * fVar26 + fVar27 * fVar34 + -fVar33 * (-fVar5 + fVar15 * 2.0) +
                -fVar3 * (-fVar12 + fVar9 * fVar30) + fVar10 * fVar30 * fVar18;
        fVar2 = (float)FUN_0c36f0d8(fVar14 * fVar14 + fVar25 * fVar25 + fVar13 * fVar13 +
                                    fVar5 * fVar5);
        fVar5 = fVar5 / fVar2;
        fVar13 = fVar13 / fVar2;
        fVar25 = fVar25 / fVar2;
        fVar14 = fVar14 / fVar2;
        fVar3 = *(float *)(param_9 + 0x10);
        fVar2 = *(float *)(param_9 + 0x18);
        fVar20 = fVar20 + fVar2 * fVar3 * (fVar27 * fVar5 + fVar17 * fVar13 + -fVar32 * fVar25 +
                                          -fVar16 * fVar14);
        fVar19 = fVar19 + fVar3 * (-(fVar25 * fVar27) + fVar17 * fVar14 + -fVar32 * fVar5 +
                                  fVar16 * fVar13) * fVar2;
        fVar21 = fVar21 + fVar2 * fVar3 * (-(fVar13 * fVar27) + fVar17 * fVar5 + fVar32 * fVar14 +
                                          -fVar16 * fVar25);
        param_2 = param_2 - fVar20;
        param_1 = param_1 - fVar19;
        param_3 = param_3 - fVar21;
        fVar2 = *(float *)(param_9 + 0x14);
        fVar10 = fVar10 + fVar3 * (fVar8 * param_3 + fVar7 * param_1 + -fVar6 * param_2 +
                                  -fVar2 * fVar14);
        fVar9 = fVar9 + fVar3 * (-(param_2 * fVar8) + -fVar29 * param_1 + -fVar6 * param_3 +
                                -fVar2 * fVar25);
        fVar11 = fVar11 + fVar3 * (-(param_3 * fVar29) + fVar7 * param_2 + fVar6 * param_1 +
                                  -fVar2 * fVar13);
        fVar28 = fVar28 + fVar3 * (fVar29 * param_2 + fVar7 * param_3 + -fVar8 * param_1 +
                                  -fVar2 * fVar5);
        fVar2 = (float)FUN_0c36f0d8(fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11 +
                                    fVar28 * fVar28);
        fVar9 = fVar9 / fVar2;
        fVar10 = fVar10 / fVar2;
        fVar11 = fVar11 / fVar2;
        fVar28 = fVar28 / fVar2;
        fVar3 = -fVar10 * fVar10 + 0.5;
        fVar25 = (fVar10 * fVar11 + -fVar9 * fVar28) * fVar23 +
                 (-fVar11 * fVar11 + 0.5 + -fVar28 * fVar28) * fVar22 +
                 (fVar10 * fVar28 + fVar9 * fVar11) * fVar24;
        fVar2 = (fVar3 + -fVar28 * fVar28) * fVar23 + (fVar10 * fVar11 + fVar9 * fVar28) * fVar22 +
                (fVar11 * fVar28 + -fVar9 * fVar10) * fVar24;
        uVar4 = FUN_0c36f0d8(fVar2 * fVar2 + fVar25 * fVar25);
        *(float *)(param_9 + 0x30) = fVar9;
        *(float *)(param_9 + 0x34) = fVar10;
        *(float *)(param_9 + 0x38) = fVar11;
        *(float *)(param_9 + 0x3c) = fVar28;
        *(undefined4 *)(param_9 + 0x1c) = uVar4;
        *(float *)(param_9 + 0x20) =
             (fVar11 * fVar28 + fVar9 * fVar10) * fVar23 +
             (fVar10 * fVar28 + -fVar9 * fVar11) * fVar22 + (fVar3 + -fVar11 * fVar11) * fVar24;
        *(float *)(param_9 + 0x24) = fVar19;
        *(float *)(param_9 + 0x28) = fVar20;
        *(float *)(param_9 + 0x2c) = fVar21;
      }
    }
  }
  return iVar1;
}


