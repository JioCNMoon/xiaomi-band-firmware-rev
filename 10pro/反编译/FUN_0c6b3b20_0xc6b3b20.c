// FUN_0c6b3b20 @ 0xc6b3b20  (thumb)

void FUN_0c6b3b20(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r4;
  float *unaff_r6;
  char in_NG;
  bool in_ZR;
  char in_OV;
  float fVar8;
  float fVar9;
  float in_s12;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  float fStack0000000c;
  float fStack00000010;
  float fStack00000014;
  float fStack00000018;
  float fStack0000001c;
  undefined3 uStack00000020;
  undefined1 uStack00000023;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  float in_stack_0000003c;
  
  fVar8 = (float)((uint)(!in_ZR && in_NG == in_OV) * (int)in_s12 +
                 (uint)(in_ZR || in_NG != in_OV) * param_1);
  fVar9 = fVar8 + *(float *)(unaff_r4 + 0xf0);
  *(float *)(unaff_r4 + 0xf4) = fVar9;
  fVar11 = *(float *)(unaff_r4 + 0x18);
  fVar15 = *(float *)(unaff_r4 + 0x34);
  fVar12 = *(float *)(unaff_r4 + 0x50);
  if ((fVar8 <= in_s12) || ((int)((uint)(*(float *)(unaff_r4 + 0xfc) < in_s12) << 0x1f) < 0)) {
    *(float *)(unaff_r4 + 0x90) = fVar11;
    *(float *)(unaff_r4 + 0xac) = fVar15;
    *(float *)(unaff_r4 + 200) = fVar12;
    *(undefined1 *)(unaff_r4 + 0x76) = 1;
    in_stack_00000030 = (float)CONCAT22(in_stack_00000030._2_2_,0x100);
    in_stack_00000034 = fVar11;
    in_stack_00000038 = fVar15;
    in_stack_0000003c = fVar12;
  }
  fVar11 = (fVar11 - *(float *)(unaff_r4 + 0x118)) / 12.0;
  fVar15 = (fVar15 - *(float *)(unaff_r4 + 0x11c)) * 0.5;
  fVar12 = fVar12 - *(float *)(unaff_r4 + 0x120);
  if ((int)((uint)(fVar11 < 0.0) << 0x1f) < 0) {
    fVar11 = 0.0;
  }
  if ((int)((uint)(fVar15 < 0.0) << 0x1f) < 0) {
    fVar15 = 0.0;
  }
  if ((int)((uint)(fVar12 < 0.0) << 0x1f) < 0) {
    fVar12 = 0.0;
  }
  fVar10 = fVar11 + fVar15 + fVar12;
  *(float *)(unaff_r4 + 0xfc) = fVar8;
  if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
    uVar1 = 0;
    uVar7 = uVar1;
    uVar4 = uVar1;
  }
  else {
    fVar8 = fVar8 - *(float *)(unaff_r4 + 0x110);
    fVar12 = (fVar12 * fVar8) / fVar10;
    uVar13 = (uint)(0.0 < fVar12) * (int)fVar12;
    fVar12 = (fVar15 * fVar8) / fVar10;
    uVar14 = (uint)(0.0 < fVar12) * (int)fVar12;
    fVar10 = (fVar11 * fVar8) / fVar10;
    uVar2 = (uint)(0.0 < fVar10) * (int)fVar10 & 0xff;
    uVar4 = uVar14 & 0xff;
    uVar6 = (uint)(0.0 < fVar8) * (int)fVar8 & 0xff;
    uVar1 = uVar13 & 0xff;
    uVar7 = uVar2;
    if ((uVar2 + (uVar14 & 0xff) + (uVar13 & 0xff) != uVar6) &&
       (uVar7 = uVar6 - (uVar1 + uVar4) & 0xff, fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11))) {
      uVar7 = uVar7 - uVar2 & 0xff;
      if (fVar15 == 0.0 || fVar15 < 0.0 != NAN(fVar15)) {
        uVar1 = uVar7 + uVar1 & 0xff;
        uVar7 = uVar2;
      }
      else {
        uVar7 = uVar2;
        uVar4 = uVar7 + uVar4 & 0xff;
      }
    }
  }
  fStack0000000c = *(float *)(unaff_r4 + 0x100) + (float)(longlong)(int)uVar7;
  fStack00000010 = *(float *)(unaff_r4 + 0x104) + (float)(longlong)(int)uVar4;
  fStack00000014 = *(float *)(unaff_r4 + 0x108) + (float)(longlong)(int)uVar1;
  fVar8 = *(float *)(unaff_r4 + 0x10c);
  fVar11 = (float)(longlong)(int)(uVar4 + uVar1 + uVar7);
  fStack0000001c = *(float *)(unaff_r4 + 0x110) + fVar11;
  fStack00000018 = fVar9;
  if (fVar8 != 0.0) {
    fStack00000018 = fVar11 + fVar8;
  }
  if (fVar8 == 0.0) {
    *(float *)(unaff_r4 + 0x10c) = fVar9;
  }
  if ((int)((uint)(fStack00000018 < 30.0) << 0x1f) < 0) {
    fVar8 = (float)FUN_0c6b3724(30.0 - fStack00000018);
    if (fVar8 < 0.0 == NAN(fVar8)) {
      fVar8 = (float)FUN_0c6b3724(30.0 - fStack00000018);
      fVar8 = fVar8 + 0.5;
    }
    else {
      fVar8 = (float)FUN_0c6b3724(30.0 - fStack00000018);
      fVar8 = fVar8 - 0.5;
    }
    uVar3 = 1;
    uVar5 = (undefined2)(int)fVar8;
  }
  else if ((int)((uint)(fStack00000018 < 60.0) << 0x1f) < 0) {
    fVar8 = (float)FUN_0c6b3724(60.0 - fStack00000018);
    if (fVar8 < 0.0 == NAN(fVar8)) {
      fVar8 = (float)FUN_0c6b3724(60.0 - fStack00000018);
      fVar8 = fVar8 + 0.5;
    }
    else {
      fVar8 = (float)FUN_0c6b3724(60.0 - fStack00000018);
      fVar8 = fVar8 - 0.5;
    }
    uVar3 = 2;
    uVar5 = (undefined2)(int)fVar8;
  }
  else if ((int)((uint)(fStack00000018 < 100.0) << 0x1f) < 0) {
    fVar8 = (float)FUN_0c6b3724(100.0 - fStack00000018);
    if (fVar8 < 0.0 == NAN(fVar8)) {
      fVar8 = (float)FUN_0c6b3724(100.0 - fStack00000018);
      fVar8 = fVar8 + 0.5;
    }
    else {
      fVar8 = (float)FUN_0c6b3724(100.0 - fStack00000018);
      fVar8 = fVar8 - 0.5;
    }
    uVar3 = 3;
    uVar5 = (undefined2)(int)fVar8;
  }
  else {
    uVar3 = 0;
    uVar5 = 0;
  }
  fVar8 = *(float *)(unaff_r4 + 0x18);
  fVar9 = *(float *)(unaff_r4 + 0x34);
  fVar11 = *(float *)(unaff_r4 + 0x50);
  uStack00000020 = CONCAT12(uVar3,uVar5);
  in_stack_00000030 = (float)CONCAT31(in_stack_00000030._1_3_,1);
  *(float *)(unaff_r4 + 0x100) = fStack0000000c;
  *(float *)(unaff_r4 + 0x104) = fStack00000010;
  *(float *)(unaff_r4 + 0x108) = fStack00000014;
  *(float *)(unaff_r4 + 0x10c) = fStack00000018;
  *(float *)(unaff_r4 + 0x110) = fStack0000001c;
  *(float *)(unaff_r4 + 0x114) = _uStack00000020;
  *(float *)(unaff_r4 + 0x118) = fVar8;
  *(float *)(unaff_r4 + 0x11c) = fVar9;
  *(float *)(unaff_r4 + 0x120) = fVar11;
  *(float *)(unaff_r4 + 0x124) = in_stack_00000030;
  *(float *)(unaff_r4 + 0x128) = in_stack_00000034;
  *(float *)(unaff_r4 + 300) = in_stack_00000038;
  *(float *)(unaff_r4 + 0x130) = in_stack_0000003c;
  *unaff_r6 = fStack0000000c;
  unaff_r6[1] = fStack00000010;
  unaff_r6[2] = fStack00000014;
  unaff_r6[3] = fStack00000018;
  unaff_r6[4] = fStack0000001c;
  unaff_r6[5] = _uStack00000020;
  unaff_r6[6] = fVar8;
  unaff_r6[7] = fVar9;
  unaff_r6[8] = fVar11;
  unaff_r6[9] = in_stack_00000030;
  unaff_r6[10] = in_stack_00000034;
  unaff_r6[0xb] = in_stack_00000038;
  unaff_r6[0xc] = in_stack_0000003c;
  return;
}


