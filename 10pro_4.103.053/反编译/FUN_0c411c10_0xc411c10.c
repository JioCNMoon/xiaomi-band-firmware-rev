// FUN_0c411c10 @ 0xc411c10  (thumb)

void FUN_0c411c10(undefined4 param_1)

{
  bool bVar1;
  uint3 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  uint3 uVar6;
  uint3 uVar7;
  uint3 uVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  int iStack_180;
  int iStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  int iStack_170;
  int iStack_16c;
  int iStack_168;
  int iStack_164;
  undefined1 uStack_154;
  undefined1 uStack_153;
  undefined1 uStack_152;
  undefined1 uStack_151;
  uint uStack_150;
  undefined1 uStack_14c;
  undefined1 uStack_14b;
  undefined1 uStack_14a;
  undefined1 uStack_149;
  undefined1 uStack_148;
  undefined1 uStack_147;
  byte bStack_ff;
  undefined4 uStack_fc;
  float fStack_f8;
  undefined4 uStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  float fStack_e8;
  int aiStack_e4 [7];
  undefined4 uStack_c8;
  undefined1 uStack_c4;
  undefined2 uStack_c3;
  undefined1 uStack_c1;
  uint uStack_c0;
  undefined1 uStack_bc;
  undefined1 uStack_bb;
  undefined1 uStack_ba;
  undefined1 uStack_b9;
  undefined2 uStack_b8;
  byte bStack_6f;
  undefined1 uStack_61;
  undefined2 uStack_58;
  undefined1 uStack_56;
  uint uStack_54;
  byte bStack_4f;
  undefined1 uStack_40;
  undefined1 uStack_2c;
  
  iVar10 = func_0x0c596998();
  iVar11 = func_0x0c597408(param_1);
  iVar12 = func_0x0c5976f0(param_1);
  if (iVar10 == 0x1f) {
    if ((uint)*(ushort *)(iVar11 + 0xc2) + (uint)*(byte *)(iVar11 + 0xc4) * 0x10000 !=
        (uint)*(ushort *)(iVar11 + 0xda) + (uint)*(byte *)(iVar11 + 0xdc) * 0x10000) {
      uVar13 = func_0x0c596218(param_1);
      func_0x0c597368(aiStack_e4);
      uStack_c4 = 0;
      uStack_61 = 0;
      uStack_40 = 0;
      uStack_2c = 0;
      func_0x0c596640(iVar12,0,aiStack_e4);
      bVar9 = bStack_4f;
      iVar10 = func_0x0c596100(iVar12,0,0x68);
      iStack_170 = iVar10;
      func_0x0c596100(iVar12,0,0x69);
      iStack_164 = *(undefined4 *)(iVar12 + 0x28);
      iStack_16c = *(undefined4 *)(iVar12 + 0x20);
      iStack_168 = *(undefined4 *)(iVar12 + 0x24);
      iStack_170 = *(int *)(iVar12 + 0x1c);
      func_0x0c595d98(&iStack_170,iVar10);
      if ((bVar9 & 4) != 0) {
        bStack_4f = bStack_4f & 0xe0 | 4;
        uStack_58 = *(undefined2 *)(iVar11 + 0xda);
        uStack_56 = *(undefined1 *)(iVar11 + 0xdc);
        func_0x0c595d90(uVar13,aiStack_e4,&iStack_170);
      }
      if ((bVar9 & 1) != 0) {
        uStack_58 = *(undefined2 *)(iVar11 + 0xc2);
        uStack_56 = *(undefined1 *)(iVar11 + 0xc4);
        bStack_4f = bStack_4f & 0xe0 | 1;
        func_0x0c595d90(uVar13,aiStack_e4,&iStack_170);
      }
    }
  }
  else if (iVar10 == 0x20) {
    iVar10 = func_0x0c596908(param_1);
    iVar20 = *(int *)(iVar10 + 0x70);
    if (*(char *)(iVar10 + 4) == '\a') {
      if (*(int *)(iVar20 + 4) == 0x70000) {
        if (*(int *)(iVar20 + 8) == 2) {
          uVar3 = *(undefined1 *)(iVar11 + 0xc4);
          *(undefined2 *)(iVar20 + 0x2c) = *(undefined2 *)(iVar11 + 0xc2);
          *(undefined1 *)(iVar20 + 0x2e) = uVar3;
        }
        else {
          if (*(int *)(iVar20 + 8) != 0) {
            return;
          }
          uVar3 = *(undefined1 *)(iVar11 + 0xdc);
          *(undefined2 *)(iVar20 + 0x2c) = *(undefined2 *)(iVar11 + 0xda);
          *(undefined1 *)(iVar20 + 0x2e) = uVar3;
        }
        (*(code *)0x1c034c95)(*(undefined4 *)(iVar20 + 0x10),iVar20);
        return;
      }
      if ((*(int *)(iVar20 + 4) == 0x50000) && (iVar14 = func_0x0c596e90(iVar12), iVar14 == 1)) {
        iVar21 = *(int *)(iVar10 + 0x70);
        iVar14 = func_0x0c596228(iVar12,0);
        if (*(int *)(iVar20 + 8) == 1) {
          iVar14 = func_0x0c596228(iVar12);
        }
        piVar19 = *(int **)(iVar11 + 0xf0);
        uVar15 = ((int)*(int **)(iVar11 + 0xf4) - (int)piVar19 >> 2) * -0x49249249;
        if (piVar19 != *(int **)(iVar11 + 0xf4)) {
          uVar18 = 0;
          do {
            uVar18 = uVar18 + 1;
            if (*piVar19 == iVar14) {
              iVar14 = piVar19[4];
              iVar17 = piVar19[3];
              if ((char)piVar19[6] != '\0') {
                uVar3 = *(undefined1 *)((int)piVar19 + 5);
                puVar2 = (uint3 *)(piVar19 + 1);
                uVar5 = (undefined1)*puVar2;
                uVar8 = *puVar2;
                uVar4 = *(undefined1 *)((int)piVar19 + 6);
                uVar7 = *puVar2;
                uVar6 = *puVar2;
                func_0x0c596818(&iStack_170);
                aiStack_e4[0] = func_0x0c596100(iVar12,0x50000,0x48);
                uStack_fc = *(undefined4 *)(iVar21 + 0x1c);
                fStack_e8 = (float)(longlong)((aiStack_e4[0] + 1) / 2);
                fStack_f8 = *(float *)(iVar21 + 0x20) + fStack_e8;
                uStack_f4 = *(undefined4 *)(iVar21 + 0x24);
                fStack_f0 = *(float *)(iVar21 + 0x28) + fStack_e8;
                iVar16 = (uint)(*(float *)(iVar21 + 0x20) < *(float *)(iVar21 + 0x28)) << 0x1f;
                uStack_ec = uStack_f4;
                if (iVar16 < 0) {
                  uStack_ec = *(undefined4 *)(iVar21 + 0x1c);
                }
                if (-1 < iVar16) {
                  uStack_ec = *(undefined4 *)(iVar21 + 0x24);
                }
                fVar23 = *(float *)(iVar21 + 0x20);
                fVar24 = *(float *)(iVar21 + 0x28);
                bVar1 = fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24));
                fStack_e8 = fStack_e8 +
                            (float)((uint)(fVar23 != fVar24 && bVar1) * (int)fVar23 +
                                   (uint)(fVar23 == fVar24 || !bVar1) * (int)fVar24);
                bStack_ff = bStack_ff & 0xf8 | 1;
                uStack_154 = 0x33;
                uStack_153 = uVar5;
                uStack_152 = uVar3;
                uStack_151 = uVar4;
                iVar16 = func_0x0c596fa0(iVar12);
                fVar23 = *(float *)(iVar21 + 0x20);
                fVar24 = *(float *)(iVar21 + 0x28);
                if (fVar23 < fVar24) {
                  fVar25 = (float)(longlong)iVar16;
                  fVar26 = fVar24 - (float)(longlong)*(int *)(iVar12 + 0x20);
                  fVar22 = ((fVar23 - (float)(longlong)*(int *)(iVar12 + 0x20)) * 255.0) / fVar25;
                }
                else {
                  fVar26 = fVar24 - (float)(longlong)*(int *)(iVar12 + 0x20);
                  fVar25 = (float)(longlong)iVar16;
                  fVar22 = (fVar26 * 255.0) / fVar25;
                  if (fVar23 != fVar24) {
                    fVar26 = fVar23 - (float)(longlong)*(int *)(iVar12 + 0x20);
                  }
                }
                uStack_147 = 0xff;
                uVar15 = ~(int)((fVar26 * 255.0) / fVar25);
                uStack_14c = 0;
                uStack_150 = (uint)uVar6 | ~(int)fVar22 << 0x18;
                uStack_148 = (undefined1)uVar15;
                uStack_14b = uVar5;
                uStack_14a = uVar3;
                uStack_149 = uVar4;
                func_0x0c596438(*(undefined4 *)(iVar20 + 0x10),&iStack_170);
                func_0x0c597368(aiStack_e4);
                uStack_bc = 0;
                uStack_c4 = 0x33;
                uStack_b8 = 0xff19;
                bStack_6f = bStack_6f & 0xf8 | 1;
                iStack_17c = (int)(fStack_e8 - 1.0);
                iStack_180 = (int)*(float *)(iVar21 + 0x1c);
                iStack_178 = (int)(*(float *)(iVar21 + 0x24) - 1.0);
                uStack_174 = *(undefined4 *)(iVar12 + 0x28);
                uStack_c3 = (short)uVar8;
                uStack_c1 = uVar4;
                uStack_c0 = (uint)uVar7 | uVar15 << 0x18;
                uStack_bb = uVar5;
                uStack_ba = uVar3;
                uStack_b9 = uVar4;
                func_0x0c595d90(*(undefined4 *)(iVar20 + 0x10),aiStack_e4,&iStack_180);
              }
              if (*(char *)(iVar11 + 0xe4) == '\0') {
                return;
              }
              iVar14 = iVar14 - iVar17 >> 2;
              iVar12 = (*(int *)(iVar11 + 0xb8) - *(int *)(iVar11 + 0xb4)) + 1;
              if (iVar14 <= iVar12) {
                iVar12 = iVar14;
              }
              if (*(int *)(iVar20 + 0xc) + 1 != iVar12) {
                return;
              }
              func_0x0c597368(aiStack_e4);
              if (*(char *)(iVar11 + 0xe4) == '\x02') {
                uStack_c8 = 0x7fff;
              }
              uStack_c3 = *(undefined2 *)(iVar11 + 0xea);
              uStack_c1 = *(undefined1 *)(iVar11 + 0xec);
              uStack_58 = *(undefined2 *)(iVar11 + 0xed);
              uStack_56 = *(undefined1 *)(iVar11 + 0xef);
              uStack_54 = (uint)*(ushort *)(iVar11 + 0xe8);
              uVar15 = (uint)(*(ushort *)(iVar11 + 0xe6) >> 1);
              iStack_168 = (*(int *)(iVar10 + 8) + *(int *)(iVar10 + 0x10)) / 2;
              iStack_170 = iStack_168 - uVar15;
              iStack_168 = uVar15 + iStack_168;
              iStack_164 = (*(int *)(iVar10 + 0xc) + *(int *)(iVar10 + 0x14)) / 2;
              iStack_16c = iStack_164 - uVar15;
              iStack_164 = uVar15 + iStack_164;
              func_0x0c595d90(*(undefined4 *)(iVar20 + 0x10),aiStack_e4,&iStack_170);
              return;
            }
            piVar19 = piVar19 + 7;
          } while (uVar18 <= uVar15 && uVar15 - uVar18 != 0);
        }
      }
    }
  }
  return;
}


