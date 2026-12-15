// FUN_0c15a9dc @ 0xc15a9dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c15a9dc(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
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
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 uStack_1d0;
  int iStack_1c8;
  undefined1 auStack_1c4 [16];
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  float fStack_184;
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
  iVar1 = FUN_0c172e1c(auStack_1c4,param_3,*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    return;
  }
  fVar18 = *(float *)(param_2 + 0x24);
  fVar19 = *(float *)(param_2 + 0x28);
  fVar13 = fVar19 - fVar18;
  if ((int)((uint)(fVar13 < 0.0) << 0x1f) < 0) {
    do {
      fVar13 = fVar13 + 360.0;
    } while ((int)((uint)(fVar13 < 0.0) << 0x1f) < 0);
LAB_0c15aa42:
    if ((int)((uint)(ABS(fVar13) < 1.1920929e-07) << 0x1f) < 0) {
      return;
    }
  }
  else {
    if (fVar13 == 360.0 || fVar13 < 360.0 != NAN(fVar13)) goto LAB_0c15aa42;
    do {
      fVar13 = fVar13 - 360.0;
    } while (fVar13 != 360.0 && fVar13 < 360.0 == NAN(fVar13));
  }
  uVar2 = FUN_0c161518(param_1,3);
  FUN_0c161648(uVar2,auStack_1c4);
  fVar15 = (float)(uint)*(ushort *)(param_2 + 0x34);
  fVar14 = (float)(longlong)(int)((uint)*(ushort *)(param_2 + 0x34) - *(int *)(param_2 + 0x20));
  fVar16 = (float)(longlong)*(int *)(param_2 + 0x2c);
  fVar17 = (float)(longlong)*(int *)(param_2 + 0x30);
  if ((int)((uint)(ABS(fVar13 - 360.0) < 1.1920929e-07) << 0x1f) < 0) {
    FUN_0c162308(fVar16,fVar17,fVar15,fVar15,uVar2);
    if (fVar14 != 0.0 && fVar14 < 0.0 == NAN(fVar14)) {
      FUN_0c162308(fVar16,fVar17,fVar14,fVar14,uVar2);
    }
    uVar7 = 0x1900;
    uStack_1d0 = 0x1900;
  }
  else {
    fVar21 = fVar18 * 0.017453292;
    fVar20 = fVar19 * 0.017453292;
    if (fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) {
      FUN_0c162df0(fVar16,fVar17,fVar15,fVar18,fVar13,uVar2,1);
    }
    else {
      fVar9 = (float)func_0x0c195df4(fVar21);
      fVar10 = (float)func_0x0c1961cc(fVar21);
      fVar11 = (float)func_0x0c195df4(fVar20);
      fVar12 = (float)func_0x0c1961cc(fVar20);
      FUN_0c161800(fVar16 + fVar9 * fVar15,fVar17 + fVar10 * fVar15,uVar2);
      FUN_0c162df0(fVar16,fVar17,fVar15,fVar18,fVar13,uVar2,0);
      FUN_0c1619cc(fVar16 + fVar11 * fVar14,fVar17 + fVar12 * fVar14,uVar2);
      FUN_0c162df0(fVar16,fVar17,fVar14,fVar19,-fVar13,uVar2,0);
      FUN_0c162154(uVar2);
    }
    if (((int)((uint)*(byte *)(param_2 + 0x3d) << 0x1f) < 0) && (0 < *(int *)(param_2 + 0x20))) {
      fVar13 = (float)(longlong)*(int *)(param_2 + 0x20);
      iVar1 = (uint)(fVar13 < fVar15) << 0x1f;
      if (-1 < iVar1) {
        fVar13 = 0.5;
      }
      if (iVar1 < 0) {
        fVar13 = fVar13 * 0.5;
      }
      if (-1 < iVar1) {
        fVar13 = fVar15 * fVar13;
      }
      fVar18 = (float)func_0x0c195df4(fVar20);
      fVar15 = fVar15 - fVar13;
      fVar19 = (float)func_0x0c1961cc(fVar20);
      FUN_0c162308(fVar16 + fVar18 * fVar15,fVar17 + fVar19 * fVar15,fVar13,fVar13,uVar2);
      fVar18 = (float)func_0x0c195df4(fVar21);
      fVar19 = (float)func_0x0c1961cc(fVar21);
      FUN_0c162308(fVar16 + fVar18 * fVar15,fVar17 + fVar19 * fVar15,fVar13,fVar13,uVar2);
    }
    uVar7 = 0x1901;
    uStack_1d0 = 0x1901;
  }
  FUN_0c162230(uVar2);
  fStack_1b4 = *(float *)(param_1 + 0x1a0);
  fStack_1b0 = *(float *)(param_1 + 0x1a4);
  fStack_1ac = *(float *)(param_1 + 0x1a8);
  fStack_1a8 = *(float *)(param_1 + 0x1ac);
  fStack_1a4 = *(float *)(param_1 + 0x1b0);
  fStack_1a0 = *(float *)(param_1 + 0x1b4);
  fStack_19c = *(float *)(param_1 + 0x1b8);
  fStack_198 = *(float *)(param_1 + 0x1bc);
  fStack_194 = *(float *)(param_1 + 0x1c0);
  uStack_190 = *(undefined4 *)(param_1 + 0x1c4);
  uStack_18c = *(undefined4 *)(param_1 + 0x1c8);
  uStack_188 = *(undefined4 *)(param_1 + 0x1cc);
  if (*(int *)(param_2 + 0x38) == 0) {
    uVar3 = FUN_0c161620(uVar2);
    uVar5 = FUN_0c165564(*(undefined4 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x3c),1);
    iVar8 = param_1 + 0x40;
    iVar1 = FUN_0c165cd0();
    if (iVar1 != 0) {
      FUN_0c175ce8(4,0x2cbdb4c0,0xf9,0x2cd8177c,0x2cbdb694);
      FUN_0c164b08(iVar8);
      FUN_0c1648c8(uVar3);
      FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd8177c,_FUN_0c15b14c,uStack_1d0);
      FUN_0c164bd4(&fStack_1b4);
      FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd8177c,_FUN_0c15b158,1);
      FUN_0c164c40(uVar5);
    }
    iVar1 = func_0x0c19640c(iVar8,uVar3,uVar7,&fStack_1b4,1,uVar5);
    if (iVar1 != 0) {
      FUN_0c175ce8(3,0x2cbdb4c0,0xf9,0x2cd8177c,0x2cbdb6e4,iVar1);
      FUN_0c164264(iVar1);
      FUN_0c164b08(iVar8);
      FUN_0c1648c8(uVar3);
      FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd8177c,_FUN_0c15b14c,uStack_1d0);
      FUN_0c164bd4(&fStack_1b4);
      FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd8177c,_FUN_0c15b158,1);
      FUN_0c164c40(uVar5);
    }
    goto LAB_0c15adec;
  }
  iVar1 = FUN_0c165348(auStack_108,auStack_154,*(int *)(param_2 + 0x38),0,1);
  if (iVar1 == 0) goto LAB_0c15adec;
  iStack_1c8 = 0;
  if (*(char *)(param_2 + 0x3c) != -1) {
    uStack_b8 = 0x1f01;
    FUN_0c17a1f8(&iStack_1c8,*(char *)(param_2 + 0x3c),4);
  }
  fStack_184 = *(float *)(param_1 + 0x1a0);
  uStack_180 = *(undefined4 *)(param_1 + 0x1a4);
  uStack_17c = *(undefined4 *)(param_1 + 0x1a8);
  uStack_178 = *(undefined4 *)(param_1 + 0x1ac);
  uStack_174 = *(undefined4 *)(param_1 + 0x1b0);
  uStack_170 = *(undefined4 *)(param_1 + 0x1b4);
  uStack_16c = *(undefined4 *)(param_1 + 0x1b8);
  uStack_168 = *(undefined4 *)(param_1 + 0x1bc);
  uStack_164 = *(undefined4 *)(param_1 + 0x1c0);
  uStack_160 = *(undefined4 *)(param_1 + 0x1c4);
  uStack_15c = *(undefined4 *)(param_1 + 0x1c8);
  uStack_158 = *(undefined4 *)(param_1 + 0x1cc);
  func_0x0c195fac(fVar16 + -(float)*(ushort *)(iStack_128 + 4) * 0.5,
                  fVar17 + -(float)*(ushort *)(iStack_128 + 6) * 0.5,&fStack_1b4);
  uVar3 = FUN_0c161620(uVar2);
  iVar1 = iStack_1c8;
  iVar8 = param_1 + 0x40;
  if (((((fStack_1b4 == 1.0) || (fStack_1b4 == -1.0)) && (fStack_1b0 == 0.0)) && (fStack_1a8 == 0.0)
      ) && (((fStack_1a4 == 1.0 || (fStack_1a4 == -1.0)) &&
            ((fStack_19c == 0.0 && ((fStack_198 == 0.0 && (fStack_194 == 1.0)))))))) {
    fVar13 = fStack_1ac - (float)(longlong)(int)fStack_1ac;
    if ((int)((uint)(fVar13 < 0.0) << 0x1f) < 0) {
      fVar13 = fVar13 + 1.0;
    }
    if ((fVar13 != 0.4 && fVar13 < 0.4 == NAN(fVar13)) && ((int)((uint)(fVar13 < 0.6) << 0x1f) < 0))
    goto LAB_0c15aefa;
    fVar13 = fStack_1a0 - (float)(longlong)(int)fStack_1a0;
    if ((int)((uint)(fVar13 < 0.0) << 0x1f) < 0) {
      fVar13 = fVar13 + 1.0;
    }
    if (fVar13 == 0.4 || fVar13 < 0.4 != NAN(fVar13)) {
      iVar6 = 0;
    }
    else {
      iVar4 = (uint)(fVar13 < 0.6) << 0x1f;
      iVar6 = iStack_1c8;
      if (iVar4 < 0) {
        iVar6 = 1;
      }
      if (-1 < iVar4) {
        iVar6 = 0;
      }
      iVar6 = iVar6 << 0xd;
    }
  }
  else {
LAB_0c15aefa:
    iVar6 = 0x2000;
  }
  iVar4 = FUN_0c165cd0();
  if (iVar4 != 0) {
    FUN_0c175ce8(4,0x2cbdb4c0,0x11f,0x2cd8178c,_FUN_0c15b164);
    FUN_0c164b08(iVar8);
    FUN_0c1648c8(uVar3);
    FUN_0c175ce8(4,0x2cbdb4c0,0x12f,0x2cd8178c,_FUN_0c15b14c,uStack_1d0);
    FUN_0c164bd4(&fStack_184);
    FUN_0c164b08(auStack_108);
    FUN_0c164bd4(&fStack_1b4);
    FUN_0c175ce8(4,0x2cbdb4c0,0x133,0x2cd8178c,_FUN_0c15b158,1);
    FUN_0c175ce8(4,0x2cbdb4c0,0x134,0x2cd8178c,_FUN_0c15b15c,0x1d00);
    FUN_0c164c40(0);
    FUN_0c164c40(iVar1);
    FUN_0c175ce8(4,0x2cbdb4c0,0x137,0x2cd8178c,_FUN_0c15b160,iVar6);
  }
  iVar4 = func_0x0c19617c(iVar8,uVar3,uVar7,&fStack_184,auStack_108,&fStack_1b4,1,0x1d00,0,iVar1,
                          iVar6);
  if (iVar4 != 0) {
    FUN_0c175ce8(3,0x2cbdb4c0,0x11f,0x2cd8178c,_FUN_0c15b150,iVar4);
    FUN_0c164264(iVar4);
    FUN_0c164b08(iVar8);
    FUN_0c1648c8(uVar3);
    FUN_0c175ce8(4,0x2cbdb4c0,0x12f,0x2cd8178c,_FUN_0c15b14c,uStack_1d0);
    FUN_0c164bd4(&fStack_184);
    FUN_0c164b08(auStack_108);
    FUN_0c164bd4(&fStack_1b4);
    FUN_0c175ce8(4,0x2cbdb4c0,0x133,0x2cd8178c,_FUN_0c15b158,1);
    FUN_0c175ce8(4,0x2cbdb4c0,0x134,0x2cd8178c,_FUN_0c15b15c,0x1d00);
    uVar7 = _FUN_0c15b160;
    FUN_0c164c40(0);
    FUN_0c164c40(iVar1);
    FUN_0c175ce8(4,0x2cbdb4c0,0x137,0x2cd8178c,uVar7,iVar6);
  }
  FUN_0c1635cc(*(undefined4 *)(param_1 + 0x24),auStack_154);
LAB_0c15adec:
  FUN_0c161594(param_1,uVar2);
  return;
}


