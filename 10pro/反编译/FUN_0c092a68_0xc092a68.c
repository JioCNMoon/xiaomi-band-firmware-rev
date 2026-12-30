// FUN_0c092a68 @ 0xc092a68  (thumb)

void FUN_0c092a68(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined1 auStack_1c4 [16];
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined1 auStack_154 [44];
  int iStack_128;
  undefined1 auStack_108 [80];
  undefined2 uStack_b8;
  
  if (*(byte *)(param_2 + 0x3c) < 3) {
    return;
  }
  if (*(int *)(param_2 + 0x20) < 1) {
    return;
  }
  if (*(float *)(param_2 + 0x24) == *(float *)(param_2 + 0x28)) {
    return;
  }
  iVar1 = FUN_0c0a7814(auStack_1c4,param_3,*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    return;
  }
  fVar15 = *(float *)(param_2 + 0x24);
  fVar16 = *(float *)(param_2 + 0x28);
  fVar10 = fVar16 - fVar15;
  if ((int)((uint)(fVar10 < 0.0) << 0x1f) < 0) {
    do {
      fVar10 = fVar10 + 360.0;
    } while ((int)((uint)(fVar10 < 0.0) << 0x1f) < 0);
  }
  else if (fVar10 != 360.0 && fVar10 < 360.0 == NAN(fVar10)) {
    do {
      fVar10 = fVar10 - 360.0;
    } while (fVar10 != 360.0 && fVar10 < 360.0 == NAN(fVar10));
    goto LAB_0c092b08;
  }
  if ((int)((uint)(ABS(fVar10) < 1.1920929e-07) << 0x1f) < 0) {
    return;
  }
LAB_0c092b08:
  uVar2 = FUN_0c097d60(param_1,3);
  FUN_0c097e90(uVar2,auStack_1c4);
  fVar12 = (float)(uint)*(ushort *)(param_2 + 0x34);
  fVar11 = (float)(longlong)(int)((uint)*(ushort *)(param_2 + 0x34) - *(int *)(param_2 + 0x20));
  fVar13 = (float)(longlong)*(int *)(param_2 + 0x2c);
  fVar14 = (float)(longlong)*(int *)(param_2 + 0x30);
  if ((int)((uint)(ABS(fVar10 - 360.0) < 1.1920929e-07) << 0x1f) < 0) {
    FUN_0c098b50(fVar13,fVar14,fVar12,fVar12,uVar2);
    if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
      FUN_0c098b50(fVar13,fVar14,fVar11,fVar11,uVar2);
    }
    uVar5 = 0x1900;
    uStack_1cc = 0x1900;
  }
  else {
    fVar18 = fVar15 * 0.017453292;
    fVar17 = fVar16 * 0.017453292;
    if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
      FUN_0c099634(fVar13,fVar14,fVar12,fVar15,fVar10,uVar2,1);
    }
    else {
      fVar6 = (float)func_0x0c0c7a60(fVar18);
      fVar7 = (float)func_0x0c0c7fb8(fVar18);
      fVar8 = (float)func_0x0c0c7a60(fVar17);
      fVar9 = (float)func_0x0c0c7fb8(fVar17);
      FUN_0c098048(fVar13 + fVar6 * fVar12,fVar14 + fVar7 * fVar12,uVar2);
      FUN_0c099634(fVar13,fVar14,fVar12,fVar15,fVar10,uVar2,0);
      t1CF(fVar13 + fVar8 * fVar11,fVar14 + fVar9 * fVar11,uVar2);
      FUN_0c099634(fVar13,fVar14,fVar11,fVar16,-fVar10,uVar2,0);
      RFIF0F(uVar2);
    }
    if (((int)((uint)*(byte *)(param_2 + 0x3d) << 0x1f) < 0) && (0 < *(int *)(param_2 + 0x20))) {
      fVar10 = (float)(longlong)*(int *)(param_2 + 0x20);
      iVar1 = (uint)(fVar10 < fVar12) << 0x1f;
      if (-1 < iVar1) {
        fVar10 = 0.5;
      }
      if (iVar1 < 0) {
        fVar10 = fVar10 * 0.5;
      }
      if (-1 < iVar1) {
        fVar10 = fVar12 * fVar10;
      }
      fVar15 = (float)func_0x0c0c7a60(fVar17);
      fVar12 = fVar12 - fVar10;
      fVar16 = (float)func_0x0c0c7fb8(fVar17);
      FUN_0c098b50(fVar13 + fVar15 * fVar12,fVar14 + fVar16 * fVar12,fVar10,fVar10,uVar2);
      fVar15 = (float)func_0x0c0c7a60(fVar18);
      fVar16 = (float)func_0x0c0c7fb8(fVar18);
      FUN_0c098b50(fVar13 + fVar15 * fVar12,fVar14 + fVar16 * fVar12,fVar10,fVar10,uVar2);
    }
    uVar5 = 0x1901;
    uStack_1cc = 0x1901;
  }
  FUN_0c098a78(uVar2);
  uStack_1b4 = *(undefined4 *)(param_1 + 0xe8);
  uStack_1b0 = *(undefined4 *)(param_1 + 0xec);
  uStack_1ac = *(undefined4 *)(param_1 + 0xf0);
  uStack_1a8 = *(undefined4 *)(param_1 + 0xf4);
  uStack_1a4 = *(undefined4 *)(param_1 + 0xf8);
  uStack_1a0 = *(undefined4 *)(param_1 + 0xfc);
  uStack_19c = *(undefined4 *)(param_1 + 0x100);
  uStack_198 = *(undefined4 *)(param_1 + 0x104);
  uStack_194 = *(undefined4 *)(param_1 + 0x108);
  uStack_190 = *(undefined4 *)(param_1 + 0x10c);
  uStack_18c = *(undefined4 *)(param_1 + 0x110);
  uStack_188 = *(undefined4 *)(param_1 + 0x114);
  if (*(int *)(param_2 + 0x38) == 0) {
    uVar4 = FUN_0c097e68(uVar2);
    uVar3 = FUN_0c09bb78(*(undefined4 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x3c),1);
    iVar1 = func_0x0c0c8070(param_1 + 0x38,uVar4,uVar5,&uStack_1b4,1,uVar3);
    if (iVar1 != 0) {
      FUN_0c0a9fa0(3,0x2cb356a8,0xc2,0x2cce0abc,0x2cb357d8,iVar1);
      FUN_0c09a7c8(iVar1);
      FUN_0c09b05c(param_1 + 0x38);
      FUN_0c09ae28(uVar4);
      FUN_0c0a9fa0(3,0x2cb356a8,0xcd,0x2cce0abc,0x2cb35790,uStack_1cc);
      FUN_0c09b128(&uStack_1b4);
      FUN_0c0a9fa0(3,0x2cb356a8,0xcf,0x2cce0abc,0x2cb357a4,1);
      FUN_0c09b194(uVar3);
    }
  }
  else {
    iVar1 = FUN_0c09ba14(auStack_108,auStack_154,*(int *)(param_2 + 0x38),0,1);
    if (iVar1 != 0) {
      uStack_1c8 = 0;
      if (*(char *)(param_2 + 0x3c) != -1) {
        uStack_b8 = 0x1f01;
        FUN_0c0ada24(&uStack_1c8,*(char *)(param_2 + 0x3c),4);
      }
      uStack_184 = *(undefined4 *)(param_1 + 0xe8);
      uStack_180 = *(undefined4 *)(param_1 + 0xec);
      uStack_17c = *(undefined4 *)(param_1 + 0xf0);
      uStack_178 = *(undefined4 *)(param_1 + 0xf4);
      uStack_174 = *(undefined4 *)(param_1 + 0xf8);
      uStack_170 = *(undefined4 *)(param_1 + 0xfc);
      uStack_16c = *(undefined4 *)(param_1 + 0x100);
      uStack_168 = *(undefined4 *)(param_1 + 0x104);
      uStack_164 = *(undefined4 *)(param_1 + 0x108);
      uStack_160 = *(undefined4 *)(param_1 + 0x10c);
      uStack_15c = *(undefined4 *)(param_1 + 0x110);
      uStack_158 = *(undefined4 *)(param_1 + 0x114);
      func_0x0c0c7c18(fVar13 + -(float)*(ushort *)(iStack_128 + 4) * 0.5,
                      fVar14 + -(float)*(ushort *)(iStack_128 + 6) * 0.5,&uStack_1b4);
      uVar3 = FUN_0c097e68(uVar2);
      uVar4 = uStack_1c8;
      iVar1 = func_0x0c0c7f00(param_1 + 0x38,uVar3,uVar5,&uStack_184,auStack_108,&uStack_1b4,1,
                              0x1d00,0,uStack_1c8,0x2000);
      if (iVar1 != 0) {
        FUN_0c0a9fa0(3,0x2cb356a8,0xe8,0x2cce0acc,0x2cb356ec,iVar1);
        FUN_0c09a7c8(iVar1);
        FUN_0c09b05c(param_1 + 0x38);
        FUN_0c09ae28(uVar3);
        FUN_0c0a9fa0(3,0x2cb356a8,0xf8,0x2cce0acc,0x2cb35790,uStack_1cc);
        FUN_0c09b128(&uStack_184);
        FUN_0c09b05c(auStack_108);
        FUN_0c09b128(&uStack_1b4);
        FUN_0c0a9fa0(3,0x2cb356a8,0xfc,0x2cce0acc,0x2cb357a4,1);
        FUN_0c0a9fa0(3,0x2cb356a8,0xfd,0x2cce0acc,0x2cb357b4,0x1d00);
        FUN_0c09b194(0);
        FUN_0c09b194(uVar4);
        FUN_0c0a9fa0(3,0x2cb356a8,0x100,0x2cce0acc,0x2cb357c8,0x2000);
      }
      FUN_0c099e0c(*(undefined4 *)(param_1 + 0x24),auStack_154);
    }
  }
  FUN_0c097ddc(param_1,uVar2);
  return;
}


