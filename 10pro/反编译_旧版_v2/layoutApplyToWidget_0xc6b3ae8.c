// layoutApplyToWidget @ 0xc6b3ae8  (FUN_0c3a2658)

float * layoutApplyToWidget(float *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  func_0x0c36f0c0(&fStack_54,0,0x34);
  if (param_2 != 0) {
    fVar9 = (float)func_0x0c6b36c0(*(undefined4 *)(param_2 + 0xe0));
    fVar9 = fVar9 - *(float *)(param_2 + 0xf8);
    bVar1 = fVar9 < 80.0 == NAN(fVar9);
    fVar9 = (float)((uint)(fVar9 != 80.0 && bVar1) * 0x42a00000 +
                   (uint)(fVar9 == 80.0 || !bVar1) * (int)fVar9);
    fVar10 = fVar9 + *(float *)(param_2 + 0xf0);
    *(float *)(param_2 + 0xf4) = fVar10;
    fVar12 = *(float *)(param_2 + 0x18);
    fVar16 = *(float *)(param_2 + 0x34);
    fVar13 = *(float *)(param_2 + 0x50);
    if ((fVar9 <= 80.0) || ((int)((uint)(*(float *)(param_2 + 0xfc) < 80.0) << 0x1f) < 0)) {
      *(float *)(param_2 + 0x90) = fVar12;
      *(float *)(param_2 + 0xac) = fVar16;
      *(float *)(param_2 + 200) = fVar13;
      *(undefined1 *)(param_2 + 0x76) = 1;
      uStack_30._0_2_ = CONCAT11(1,(undefined1)uStack_30);
      fStack_2c = fVar12;
      fStack_28 = fVar16;
      fStack_24 = fVar13;
    }
    fVar12 = (fVar12 - *(float *)(param_2 + 0x118)) / 12.0;
    fVar16 = (fVar16 - *(float *)(param_2 + 0x11c)) * 0.5;
    fVar13 = fVar13 - *(float *)(param_2 + 0x120);
    if ((int)((uint)(fVar12 < 0.0) << 0x1f) < 0) {
      fVar12 = 0.0;
    }
    if ((int)((uint)(fVar16 < 0.0) << 0x1f) < 0) {
      fVar16 = 0.0;
    }
    if ((int)((uint)(fVar13 < 0.0) << 0x1f) < 0) {
      fVar13 = 0.0;
    }
    fVar11 = fVar12 + fVar16 + fVar13;
    *(float *)(param_2 + 0xfc) = fVar9;
    if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
      uVar2 = 0;
      uVar8 = uVar2;
      uVar5 = uVar2;
    }
    else {
      fVar9 = fVar9 - *(float *)(param_2 + 0x110);
      fVar13 = (fVar13 * fVar9) / fVar11;
      uVar14 = (uint)(0.0 < fVar13) * (int)fVar13;
      fVar13 = (fVar16 * fVar9) / fVar11;
      uVar15 = (uint)(0.0 < fVar13) * (int)fVar13;
      fVar11 = (fVar12 * fVar9) / fVar11;
      uVar3 = (uint)(0.0 < fVar11) * (int)fVar11 & 0xff;
      uVar5 = uVar15 & 0xff;
      uVar7 = (uint)(0.0 < fVar9) * (int)fVar9 & 0xff;
      uVar2 = uVar14 & 0xff;
      uVar8 = uVar3;
      if ((uVar3 + (uVar15 & 0xff) + (uVar14 & 0xff) != uVar7) &&
         (uVar8 = uVar7 - (uVar2 + uVar5) & 0xff, fVar12 == 0.0 || fVar12 < 0.0 != NAN(fVar12))) {
        uVar8 = uVar8 - uVar3 & 0xff;
        if (fVar16 == 0.0 || fVar16 < 0.0 != NAN(fVar16)) {
          uVar2 = uVar8 + uVar2 & 0xff;
          uVar8 = uVar3;
        }
        else {
          uVar8 = uVar3;
          uVar5 = uVar8 + uVar5 & 0xff;
        }
      }
    }
    fStack_54 = *(float *)(param_2 + 0x100) + (float)(longlong)(int)uVar8;
    fStack_50 = *(float *)(param_2 + 0x104) + (float)(longlong)(int)uVar5;
    fStack_4c = *(float *)(param_2 + 0x108) + (float)(longlong)(int)uVar2;
    fVar9 = *(float *)(param_2 + 0x10c);
    fVar12 = (float)(longlong)(int)(uVar5 + uVar2 + uVar8);
    fStack_44 = *(float *)(param_2 + 0x110) + fVar12;
    fStack_48 = fVar10;
    if (fVar9 != 0.0) {
      fStack_48 = fVar12 + fVar9;
    }
    if (fVar9 == 0.0) {
      *(float *)(param_2 + 0x10c) = fVar10;
    }
    if ((int)((uint)(fStack_48 < 30.0) << 0x1f) < 0) {
      fVar9 = (float)func_0x0c6b3724(30.0 - fStack_48);
      if (fVar9 < 0.0 == NAN(fVar9)) {
        fVar9 = (float)func_0x0c6b3724(30.0 - fStack_48);
        fVar9 = fVar9 + 0.5;
      }
      else {
        fVar9 = (float)func_0x0c6b3724(30.0 - fStack_48);
        fVar9 = fVar9 - 0.5;
      }
      uVar4 = 1;
      uVar6 = (undefined2)(int)fVar9;
    }
    else if ((int)((uint)(fStack_48 < 60.0) << 0x1f) < 0) {
      fVar9 = (float)func_0x0c6b3724(60.0 - fStack_48);
      if (fVar9 < 0.0 == NAN(fVar9)) {
        fVar9 = (float)func_0x0c6b3724(60.0 - fStack_48);
        fVar9 = fVar9 + 0.5;
      }
      else {
        fVar9 = (float)func_0x0c6b3724(60.0 - fStack_48);
        fVar9 = fVar9 - 0.5;
      }
      uVar4 = 2;
      uVar6 = (undefined2)(int)fVar9;
    }
    else if ((int)((uint)(fStack_48 < 100.0) << 0x1f) < 0) {
      fVar9 = (float)func_0x0c6b3724(100.0 - fStack_48);
      if (fVar9 < 0.0 == NAN(fVar9)) {
        fVar9 = (float)func_0x0c6b3724(100.0 - fStack_48);
        fVar9 = fVar9 + 0.5;
      }
      else {
        fVar9 = (float)func_0x0c6b3724(100.0 - fStack_48);
        fVar9 = fVar9 - 0.5;
      }
      uVar4 = 3;
      uVar6 = (undefined2)(int)fVar9;
    }
    else {
      uVar4 = 0;
      uVar6 = 0;
    }
    fStack_3c = *(float *)(param_2 + 0x18);
    fStack_38 = *(float *)(param_2 + 0x34);
    fStack_34 = *(float *)(param_2 + 0x50);
    uStack_40._0_3_ = CONCAT12(uVar4,uVar6);
    uStack_30 = (float)CONCAT31(uStack_30._1_3_,1);
    *(float *)(param_2 + 0x100) = fStack_54;
    *(float *)(param_2 + 0x104) = fStack_50;
    *(float *)(param_2 + 0x108) = fStack_4c;
    *(float *)(param_2 + 0x10c) = fStack_48;
    *(float *)(param_2 + 0x110) = fStack_44;
    *(float *)(param_2 + 0x114) = uStack_40;
    *(float *)(param_2 + 0x118) = fStack_3c;
    *(float *)(param_2 + 0x11c) = fStack_38;
    *(float *)(param_2 + 0x120) = fStack_34;
    *(float *)(param_2 + 0x124) = uStack_30;
    *(float *)(param_2 + 0x128) = fStack_2c;
    *(float *)(param_2 + 300) = fStack_28;
    *(float *)(param_2 + 0x130) = fStack_24;
  }
  *param_1 = fStack_54;
  param_1[1] = fStack_50;
  param_1[2] = fStack_4c;
  param_1[3] = fStack_48;
  param_1[4] = fStack_44;
  param_1[5] = uStack_40;
  param_1[6] = fStack_3c;
  param_1[7] = fStack_38;
  param_1[8] = fStack_34;
  param_1[9] = uStack_30;
  param_1[10] = fStack_2c;
  param_1[0xb] = fStack_28;
  param_1[0xc] = fStack_24;
  return param_1;
}


