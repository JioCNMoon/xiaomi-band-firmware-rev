// FUN_0c6b3bd4 @ 0xc6b3bd4  (thumb)

void FUN_0c6b3bd4(float param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  int unaff_r4;
  float *unaff_r6;
  float in_s10;
  undefined4 in_s11;
  float in_s12;
  float fVar9;
  float in_s14;
  uint uVar10;
  uint uVar11;
  float in_s15;
  float fVar12;
  float unaff_s16;
  float fStack0000000c;
  float fStack00000010;
  float fStack00000014;
  float in_stack_00000018;
  float fStack0000001c;
  undefined3 uStack00000020;
  undefined1 uStack00000023;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  float in_stack_0000003c;
  
  *(float *)(unaff_r4 + 0xfc) = param_1;
  if (in_s12 == 0.0 || in_s12 < 0.0 != NAN(in_s12)) {
    uVar1 = 0;
    uVar7 = uVar1;
    uVar4 = uVar1;
  }
  else {
    param_1 = param_1 - *(float *)(unaff_r4 + 0x110);
    fVar9 = (in_s14 * param_1) / in_s12;
    uVar10 = (uint)(0.0 < fVar9) * (int)fVar9;
    fVar9 = (in_s15 * param_1) / in_s12;
    uVar11 = (uint)(0.0 < fVar9) * (int)fVar9;
    fVar9 = (in_s10 * param_1) / in_s12;
    uVar2 = (uint)(0.0 < fVar9) * (int)fVar9 & 0xff;
    uVar4 = uVar11 & 0xff;
    uVar6 = (uint)(0.0 < param_1) * (int)param_1 & 0xff;
    uVar1 = uVar10 & 0xff;
    uVar7 = uVar2;
    if ((uVar2 + (uVar11 & 0xff) + (uVar10 & 0xff) != uVar6) &&
       (uVar7 = uVar6 - (uVar1 + uVar4) & 0xff, in_s10 == 0.0 || in_s10 < 0.0 != NAN(in_s10))) {
      uVar7 = uVar7 - uVar2 & 0xff;
      if (in_s15 == 0.0 || in_s15 < 0.0 != NAN(in_s15)) {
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
  fVar9 = *(float *)(unaff_r4 + 0x10c);
  fVar12 = (float)(longlong)(int)(uVar4 + uVar1 + uVar7);
  fStack0000001c = *(float *)(unaff_r4 + 0x110) + fVar12;
  if (fVar9 != 0.0) {
    in_stack_00000018 = fVar12 + fVar9;
  }
  if (fVar9 == 0.0) {
    *(undefined4 *)(unaff_r4 + 0x10c) = in_s11;
  }
  if ((int)((uint)(in_stack_00000018 < 30.0) << 0x1f) < 0) {
    fVar9 = (float)FUN_0c6b3724(30.0 - in_stack_00000018);
    if (fVar9 < 0.0 == NAN(fVar9)) {
      fVar9 = (float)FUN_0c6b3724(30.0 - in_stack_00000018);
      fVar9 = fVar9 + unaff_s16;
    }
    else {
      fVar9 = (float)FUN_0c6b3724(30.0 - in_stack_00000018);
      fVar9 = fVar9 - unaff_s16;
    }
    uVar3 = 1;
    uVar5 = (undefined2)(int)fVar9;
  }
  else if ((int)((uint)(in_stack_00000018 < 60.0) << 0x1f) < 0) {
    fVar9 = (float)FUN_0c6b3724(60.0 - in_stack_00000018);
    if (fVar9 < 0.0 == NAN(fVar9)) {
      fVar9 = (float)FUN_0c6b3724(60.0 - in_stack_00000018);
      fVar9 = fVar9 + unaff_s16;
    }
    else {
      fVar9 = (float)FUN_0c6b3724(60.0 - in_stack_00000018);
      fVar9 = fVar9 - unaff_s16;
    }
    uVar3 = 2;
    uVar5 = (undefined2)(int)fVar9;
  }
  else if ((int)((uint)(in_stack_00000018 < 100.0) << 0x1f) < 0) {
    fVar9 = (float)FUN_0c6b3724(100.0 - in_stack_00000018);
    if (fVar9 < 0.0 == NAN(fVar9)) {
      fVar9 = (float)FUN_0c6b3724(100.0 - in_stack_00000018);
      fVar9 = fVar9 + unaff_s16;
    }
    else {
      fVar9 = (float)FUN_0c6b3724(100.0 - in_stack_00000018);
      fVar9 = fVar9 - unaff_s16;
    }
    uVar3 = 3;
    uVar5 = (undefined2)(int)fVar9;
  }
  else {
    uVar3 = 0;
    uVar5 = 0;
  }
  fVar9 = *(float *)(unaff_r4 + 0x18);
  fVar12 = *(float *)(unaff_r4 + 0x34);
  fVar8 = *(float *)(unaff_r4 + 0x50);
  uStack00000020 = CONCAT12(uVar3,uVar5);
  in_stack_00000030 = (float)CONCAT31(in_stack_00000030._1_3_,1);
  *(float *)(unaff_r4 + 0x100) = fStack0000000c;
  *(float *)(unaff_r4 + 0x104) = fStack00000010;
  *(float *)(unaff_r4 + 0x108) = fStack00000014;
  *(float *)(unaff_r4 + 0x10c) = in_stack_00000018;
  *(float *)(unaff_r4 + 0x110) = fStack0000001c;
  *(float *)(unaff_r4 + 0x114) = _uStack00000020;
  *(float *)(unaff_r4 + 0x118) = fVar9;
  *(float *)(unaff_r4 + 0x11c) = fVar12;
  *(float *)(unaff_r4 + 0x120) = fVar8;
  *(float *)(unaff_r4 + 0x124) = in_stack_00000030;
  *(float *)(unaff_r4 + 0x128) = in_stack_00000034;
  *(float *)(unaff_r4 + 300) = in_stack_00000038;
  *(float *)(unaff_r4 + 0x130) = in_stack_0000003c;
  *unaff_r6 = fStack0000000c;
  unaff_r6[1] = fStack00000010;
  unaff_r6[2] = fStack00000014;
  unaff_r6[3] = in_stack_00000018;
  unaff_r6[4] = fStack0000001c;
  unaff_r6[5] = _uStack00000020;
  unaff_r6[6] = fVar9;
  unaff_r6[7] = fVar12;
  unaff_r6[8] = fVar8;
  unaff_r6[9] = in_stack_00000030;
  unaff_r6[10] = in_stack_00000034;
  unaff_r6[0xb] = in_stack_00000038;
  unaff_r6[0xc] = in_stack_0000003c;
  return;
}


