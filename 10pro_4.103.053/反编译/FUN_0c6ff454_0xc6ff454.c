// FUN_0c6ff454 @ 0xc6ff454  (thumb)

void FUN_0c6ff454(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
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
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  undefined4 uStack_188;
  float fStack_184;
  float fStack_180;
  undefined4 uStack_17c;
  float fStack_178;
  float fStack_174;
  undefined2 uStack_14c;
  undefined1 uStack_14a;
  undefined1 uStack_149;
  undefined1 uStack_148;
  undefined1 auStack_124 [16];
  int iStack_114;
  int iStack_108;
  byte bStack_104;
  uint3 uStack_103;
  int iStack_ac;
  undefined4 uStack_a4;
  byte bStack_a1;
  undefined1 uStack_a0;
  undefined4 uStack_94;
  undefined4 uStack_88;
  undefined4 uStack_7c;
  
  if (*(int *)(param_2 + 0x7c) < 0x200) {
    func_0x0c597368(auStack_124);
    iStack_114 = param_3;
    func_0x0c596640(param_1,0,auStack_124);
    bStack_104 = func_0x0c596828(*(undefined4 *)(param_2 + 0x7c),0x100,0x200,bStack_104,0);
    iVar6 = *(int *)(param_2 + 0x8c);
    uStack_94 = 0;
    uStack_88 = 0;
    uStack_7c = 0;
    if (iVar6 == 0) {
      if (2 < bStack_104) {
        pfVar7 = (float *)(param_3 + 0x18);
        fStack_194 = *pfVar7;
        fStack_190 = *(float *)(param_3 + 0x1c);
        fStack_18c = *(float *)(param_3 + 0x20);
        uStack_188 = *(undefined4 *)(param_3 + 0x24);
        func_0x0c595ef8(pfVar7,pfVar7,param_2 + 0x58);
        iVar5 = iStack_ac;
        iStack_ac = iVar6;
        func_0x0c595d90(param_3,auStack_124,param_2 + 0x58);
        *pfVar7 = fStack_194;
        *(float *)(param_3 + 0x1c) = fStack_190;
        *(float *)(param_3 + 0x20) = fStack_18c;
        *(undefined4 *)(param_3 + 0x24) = uStack_188;
        iStack_ac = iVar5;
      }
      if ((iStack_ac != 0) && (2 < bStack_a1)) {
        fVar16 = (float)(longlong)(*(int *)(param_2 + 0x60) - *(int *)(param_2 + 0x58));
        if (0.0 < fVar16) {
          fVar17 = (float)(longlong)(*(int *)(param_2 + 100) - *(int *)(param_2 + 0x5c));
          if (0.0 < fVar17) {
            fVar18 = (float)(longlong)iStack_108;
            fVar23 = (float)(longlong)*(int *)(param_2 + 0x58);
            fVar24 = (float)(longlong)*(int *)(param_2 + 0x5c);
            fVar19 = fVar16 * 0.5;
            bVar1 = fVar18 < fVar19 == (NAN(fVar18) || NAN(fVar19));
            fVar19 = (float)((uint)(fVar18 != fVar19 && bVar1) * (int)fVar19 +
                            (uint)(fVar18 == fVar19 || !bVar1) * (int)fVar18);
            fVar18 = fVar17 * 0.5;
            if (-1 < (int)((uint)(fVar17 * 0.5 < fVar19) << 0x1f)) {
              fVar18 = fVar19;
            }
            uVar3 = func_0x0c597618(0);
            fStack_190 = fVar24;
            if (fVar18 <= 0.0) {
              fStack_194 = fVar23;
              func_0x0c597038(uVar3,&fStack_194);
              fStack_194 = fVar23 + fVar16;
              fStack_190 = fVar24;
              func_0x0c596bc0(uVar3,&fStack_194);
              fStack_194 = fVar23 + fVar16;
              fStack_190 = fVar24 + fVar17;
              func_0x0c596bc0(uVar3,&fStack_194);
              fStack_194 = fVar23;
              fStack_190 = fVar24 + fVar17;
              func_0x0c596bc0(uVar3,&fStack_194);
            }
            else {
              fVar19 = fVar23 + fVar18;
              fStack_194 = fVar19;
              func_0x0c597038(uVar3,&fStack_194);
              fVar16 = fVar23 + fVar16;
              fVar27 = fVar16 - fVar18;
              fStack_194 = fVar27;
              fStack_190 = fVar24;
              func_0x0c596bc0(uVar3,&fStack_194);
              fVar25 = fVar24 + fVar18;
              fVar10 = fVar27 + fVar18 * 0.55191505;
              fVar26 = fVar25 + -fVar18 * 0.55191505;
              fStack_1c8 = fVar10;
              fStack_1c4 = fVar24;
              fStack_1b8 = fVar16;
              fStack_1b4 = fVar26;
              fStack_194 = fVar16;
              fStack_190 = fVar25;
              func_0x0c595c70(uVar3,&fStack_1c8,&fStack_1b8,&fStack_194);
              fVar17 = fVar24 + fVar17;
              fVar28 = fVar17 - fVar18;
              fStack_194 = fVar16;
              fStack_190 = fVar28;
              func_0x0c596bc0(uVar3,&fStack_194);
              fVar30 = fVar28 + fVar18 * 0.55191505;
              fStack_1c8 = fVar16;
              fStack_1c4 = fVar30;
              fStack_1b8 = fVar10;
              fStack_1b4 = fVar17;
              fStack_194 = fVar27;
              fStack_190 = fVar17;
              func_0x0c595c70(uVar3,&fStack_1c8,&fStack_1b8,&fStack_194);
              fStack_194 = fVar19;
              fStack_190 = fVar17;
              func_0x0c596bc0(uVar3,&fStack_194);
              fVar16 = fVar19 + -fVar18 * 0.55191505;
              fStack_1c8 = fVar16;
              fStack_1c4 = fVar17;
              fStack_1b8 = fVar23;
              fStack_1b4 = fVar30;
              fStack_194 = fVar23;
              fStack_190 = fVar28;
              func_0x0c595c70(uVar3,&fStack_1c8,&fStack_1b8,&fStack_194);
              fStack_194 = fVar23;
              fStack_190 = fVar25;
              func_0x0c596bc0(uVar3,&fStack_194);
              fStack_1c8 = fVar23;
              fStack_1c4 = fVar26;
              fStack_1b8 = fVar16;
              fStack_1b4 = fVar24;
              fStack_194 = fVar19;
              fStack_190 = fVar24;
              func_0x0c595c70(uVar3,&fStack_1c8,&fStack_1b8,&fStack_194);
            }
            func_0x0c597548(uVar3);
            func_0x0c595bc0(&fStack_194);
            uStack_148 = bStack_a1;
            fStack_178 = (float)iStack_ac;
            uStack_14c = (undefined2)uStack_a4;
            uStack_14a = (undefined1)((uint)uStack_a4 >> 0x10);
            uStack_149 = uStack_a0;
            uVar4 = func_0x0c5977c8(param_3);
            func_0x0c596618(uVar4,&fStack_194);
            func_0x0c595e98(uVar4,bStack_a1);
            func_0x0c596398(uVar4,uVar3);
            func_0x0c597280(uVar4);
            func_0x0c596c58(uVar3);
            func_0x0c5967b8(uVar4);
          }
        }
      }
    }
    else {
      if (2 < bStack_104) {
        pfVar7 = (float *)(param_3 + 0x18);
        fStack_194 = *pfVar7;
        fStack_190 = *(float *)(param_3 + 0x1c);
        fStack_18c = *(float *)(param_3 + 0x20);
        uStack_188 = *(undefined4 *)(param_3 + 0x24);
        func_0x0c595d98(pfVar7,100);
        func_0x0c595ef8(pfVar7,pfVar7,param_3 + 4);
        fVar16 = (float)(longlong)((*(int *)(param_2 + 0x60) - *(int *)(param_2 + 0x58)) + 1);
        if (0.0 < fVar16) {
          fVar17 = (float)(longlong)((*(int *)(param_2 + 100) - *(int *)(param_2 + 0x5c)) + 1);
          if (0.0 < fVar17) {
            fVar23 = (float)(longlong)*(int *)(param_2 + 0x58);
            sVar2 = (short)(*(int *)(param_2 + 0x8c) / 10);
            fVar28 = (float)(longlong)*(int *)(param_2 + 0x5c);
            iVar6 = func_0x0c5968c0((int)(short)(sVar2 + 0x5a),*(int *)(param_2 + 0x8c) * 0x66666667
                                   );
            fVar25 = (float)(longlong)iVar6 / 32767.0;
            iVar6 = func_0x0c5968c0((int)sVar2);
            fVar18 = fVar16 * 0.5;
            fVar19 = fVar17 * 0.5;
            fVar24 = fVar23 + fVar18;
            if (-1 < (int)((uint)(fVar18 < (float)(longlong)iStack_108) << 0x1f)) {
              fVar18 = (float)(longlong)iStack_108;
            }
            fVar27 = fVar28 + fVar19;
            if (-1 < (int)((uint)(fVar19 < fVar18) << 0x1f)) {
              fVar19 = fVar18;
            }
            fVar26 = (float)(longlong)iVar6 / 32767.0;
            uVar3 = func_0x0c597618(0);
            fVar18 = fVar28 - fVar27;
            if (fVar19 <= 0.0) {
              fVar19 = 1.0 - (fVar26 * fVar18) / 400.0;
              if ((int)((uint)(fVar19 < 0.001) << 0x1f) < 0) {
                fVar19 = 0.001;
              }
              fStack_1b8 = (fVar23 - fVar24) / fVar19 + fVar24;
              fVar30 = (fVar25 * fVar18) / fVar19 + fVar27;
              fStack_1b4 = fVar30;
              func_0x0c597038(uVar3,&fStack_1b8);
              fVar18 = (fVar23 + fVar16) - fVar24;
              fStack_1b8 = fVar18 / fVar19 + fVar24;
              fStack_1b4 = fVar30;
              func_0x0c596bc0(uVar3,&fStack_1b8);
              fVar17 = (fVar28 + fVar17) - fVar27;
              fVar16 = 1.0 - (fVar26 * fVar17) / 400.0;
              if ((int)((uint)(fVar16 < 0.001) << 0x1f) < 0) {
                fVar16 = 0.001;
              }
              fStack_1b8 = fVar18 / fVar16 + fVar24;
              fVar27 = (fVar25 * fVar17) / fVar16 + fVar27;
              fStack_1b4 = fVar27;
              func_0x0c596bc0(uVar3,&fStack_1b8);
              fStack_1b8 = (fVar23 - fVar24) / fVar16 + fVar24;
              fStack_1b4 = fVar27;
              func_0x0c596bc0(uVar3,&fStack_1b8);
            }
            else {
              fVar30 = 1.0 - (fVar26 * fVar18) / 400.0;
              fVar10 = (fVar23 + fVar19) - fVar24;
              if ((int)((uint)(fVar30 < 0.001) << 0x1f) < 0) {
                fVar30 = 0.001;
              }
              fVar12 = fVar10 / fVar30 + fVar24;
              fVar32 = (fVar25 * fVar18) / fVar30 + fVar27;
              fStack_1b8 = fVar12;
              fStack_1b4 = fVar32;
              func_0x0c597038(uVar3,&fStack_1b8);
              fVar21 = (fVar23 + fVar16) - fVar19;
              fVar9 = fVar21 - fVar24;
              fStack_1b8 = fVar9 / fVar30 + fVar24;
              fVar22 = fVar19 * 0.55191505;
              fStack_1b4 = fVar32;
              func_0x0c596bc0(uVar3,&fStack_1b8);
              fVar13 = (fVar28 + fVar19) - fVar27;
              fVar14 = ((fVar28 + fVar19) - fVar22) - fVar27;
              fVar31 = 1.0 - (fVar26 * fVar13) / 400.0;
              fVar18 = 1.0 - (fVar26 * fVar14) / 400.0;
              fVar21 = (fVar22 + fVar21) - fVar24;
              fVar16 = (fVar23 + fVar16) - fVar24;
              if ((int)((uint)(fVar18 < 0.001) << 0x1f) < 0) {
                fVar18 = 0.001;
              }
              fStack_1d0 = fVar21 / fVar30 + fVar24;
              if ((int)((uint)(fVar31 < 0.001) << 0x1f) < 0) {
                fVar31 = 0.001;
              }
              fStack_1c8 = fVar16 / fVar18 + fVar24;
              fVar11 = (fVar25 * fVar13) / fVar31 + fVar27;
              fStack_1b8 = fVar16 / fVar31 + fVar24;
              fVar14 = (fVar25 * fVar14) / fVar18 + fVar27;
              fStack_1cc = fVar32;
              fStack_1c4 = fVar14;
              fStack_1b4 = fVar11;
              func_0x0c595c70(uVar3,&fStack_1d0,&fStack_1c8,&fStack_1b8);
              fVar20 = (fVar28 + fVar17) - fVar19;
              fVar15 = fVar20 - fVar27;
              fVar13 = 1.0 - (fVar26 * fVar15) / 400.0;
              if ((int)((uint)(fVar13 < 0.001) << 0x1f) < 0) {
                fVar13 = 0.001;
              }
              fVar29 = (fVar25 * fVar15) / fVar13 + fVar27;
              fStack_1b8 = fVar16 / fVar13 + fVar24;
              fStack_1b4 = fVar29;
              func_0x0c596bc0(uVar3,&fStack_1b8);
              fVar15 = (fVar22 + fVar20) - fVar27;
              fVar20 = (fVar28 + fVar17) - fVar27;
              fVar28 = 1.0 - (fVar26 * fVar15) / 400.0;
              fVar17 = 1.0 - (fVar26 * fVar20) / 400.0;
              if ((int)((uint)(fVar28 < 0.001) << 0x1f) < 0) {
                fVar28 = 0.001;
              }
              if ((int)((uint)(fVar17 < 0.001) << 0x1f) < 0) {
                fVar17 = 0.001;
              }
              fVar26 = (fVar25 * fVar20) / fVar17 + fVar27;
              fStack_1b8 = fVar9 / fVar17 + fVar24;
              fStack_1d0 = fVar16 / fVar28 + fVar24;
              fStack_1c8 = fVar21 / fVar17 + fVar24;
              fVar27 = (fVar25 * fVar15) / fVar28 + fVar27;
              fStack_1cc = fVar27;
              fStack_1c4 = fVar26;
              fStack_1b4 = fVar26;
              func_0x0c595c70(uVar3,&fStack_1d0,&fStack_1c8,&fStack_1b8);
              fStack_1b8 = fVar10 / fVar17 + fVar24;
              fStack_1b4 = fVar26;
              func_0x0c596bc0(uVar3,&fStack_1b8);
              fVar25 = fVar23 - fVar24;
              fVar16 = ((fVar23 + fVar19) - fVar22) - fVar24;
              fStack_1b8 = fVar25 / fVar13 + fVar24;
              fStack_1c8 = fVar25 / fVar28 + fVar24;
              fStack_1d0 = fVar16 / fVar17 + fVar24;
              fStack_1cc = fVar26;
              fStack_1c4 = fVar27;
              fStack_1b4 = fVar29;
              func_0x0c595c70(uVar3,&fStack_1d0,&fStack_1c8,&fStack_1b8);
              fStack_1b8 = fVar25 / fVar31 + fVar24;
              fStack_1b4 = fVar11;
              func_0x0c596bc0(uVar3,&fStack_1b8);
              fStack_1d0 = fVar25 / fVar18 + fVar24;
              fStack_1c8 = fVar16 / fVar30 + fVar24;
              fStack_1cc = fVar14;
              fStack_1c4 = fVar32;
              fStack_1b8 = fVar12;
              fStack_1b4 = fVar32;
              func_0x0c595c70(uVar3,&fStack_1d0,&fStack_1c8,&fStack_1b8);
            }
            func_0x0c597548(uVar3);
            uVar4 = func_0x0c5977c8(param_3);
            func_0x0c595c10(uVar4,(uint)uStack_103);
            func_0x0c595e98(uVar4,bStack_104);
            func_0x0c596398(uVar4,uVar3);
            func_0x0c597280(uVar4);
            func_0x0c596c58(uVar3);
            func_0x0c5967b8(uVar4);
          }
        }
        *pfVar7 = fStack_194;
        *(float *)(param_3 + 0x1c) = fStack_190;
        *(float *)(param_3 + 0x20) = fStack_18c;
        *(undefined4 *)(param_3 + 0x24) = uStack_188;
      }
      if ((iStack_ac != 0) && (2 < bStack_a1)) {
        pfVar7 = (float *)(param_3 + 0x18);
        fStack_1c8 = *pfVar7;
        fStack_1c4 = *(float *)(param_3 + 0x1c);
        uStack_1c0 = *(undefined4 *)(param_3 + 0x20);
        uStack_1bc = *(undefined4 *)(param_3 + 0x24);
        func_0x0c595d98(pfVar7,100);
        pfVar8 = (float *)(param_3 + 0x38);
        func_0x0c595ef8(pfVar7,pfVar7,param_3 + 4);
        fStack_1b8 = *pfVar8;
        fStack_1b4 = *(float *)(param_3 + 0x3c);
        uStack_1b0 = *(undefined4 *)(param_3 + 0x40);
        uStack_1ac = *(undefined4 *)(param_3 + 0x44);
        uStack_1a8 = *(undefined4 *)(param_3 + 0x48);
        uStack_1a4 = *(undefined4 *)(param_3 + 0x4c);
        uStack_1a0 = *(undefined4 *)(param_3 + 0x50);
        uStack_19c = *(undefined4 *)(param_3 + 0x54);
        iVar6 = *(int *)(param_2 + 0x8c);
        uStack_198 = *(undefined4 *)(param_3 + 0x58);
        if (iVar6 != 0) {
          fVar17 = (float)(longlong)(*(int *)(param_2 + 0x5c) + *(int *)(param_2 + 100) + 1) * 0.5;
          sVar2 = (short)(iVar6 / 10);
          fVar18 = (float)(longlong)(*(int *)(param_2 + 0x58) + *(int *)(param_2 + 0x60) + 1) * 0.5;
          iVar6 = func_0x0c5968c0((int)(short)(sVar2 + 0x5a),uStack_1a4,iVar6 * 0x66666667);
          iVar5 = func_0x0c5968c0((int)sVar2);
          fVar16 = ((float)(longlong)iVar5 / 32767.0) / 400.0;
          fStack_190 = -(fVar18 * fVar16);
          fStack_18c = fVar18 * fVar17 * fVar16;
          fStack_184 = (float)(longlong)iVar6 / 32767.0 + -fVar17 * fVar16;
          fStack_178 = -fVar16;
          fStack_194 = 1.0;
          fStack_174 = fVar17 * fVar16 + 1.0;
          fStack_180 = fVar17 * fVar17 * fVar16 + fVar17 * (1.0 - (float)(longlong)iVar6 / 32767.0);
          uStack_188 = 0;
          uStack_17c = 0;
          func_0x0c5971a0(pfVar8,&fStack_194);
        }
        func_0x0c595bc0(&fStack_194);
        fStack_178 = (float)iStack_ac;
        uStack_148 = bStack_a1;
        uStack_14c = (undefined2)uStack_a4;
        uStack_14a = (undefined1)((uint)uStack_a4 >> 0x10);
        uStack_149 = uStack_a0;
        fStack_184 = (float)param_3;
        func_0x0c596a08(param_3,&fStack_194,param_2 + 0x58);
        *pfVar8 = fStack_1b8;
        *(float *)(param_3 + 0x3c) = fStack_1b4;
        *(undefined4 *)(param_3 + 0x40) = uStack_1b0;
        *(undefined4 *)(param_3 + 0x44) = uStack_1ac;
        *(undefined4 *)(param_3 + 0x48) = uStack_1a8;
        *(undefined4 *)(param_3 + 0x4c) = uStack_1a4;
        *(undefined4 *)(param_3 + 0x50) = uStack_1a0;
        *(undefined4 *)(param_3 + 0x54) = uStack_19c;
        *(undefined4 *)(param_3 + 0x58) = uStack_198;
        *pfVar7 = fStack_1c8;
        *(float *)(param_3 + 0x1c) = fStack_1c4;
        *(undefined4 *)(param_3 + 0x20) = uStack_1c0;
        *(undefined4 *)(param_3 + 0x24) = uStack_1bc;
      }
    }
    return;
  }
  return;
}


