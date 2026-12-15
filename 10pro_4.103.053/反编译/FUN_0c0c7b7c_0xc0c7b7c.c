// FUN_0c0c7b7c @ 0xc0c7b7c  (thumb)

bool FUN_0c0c7b7c(int param_1,undefined4 param_2,uint param_3,int param_4,ushort param_5,
                 ushort param_6,ushort param_7)

{
  ushort uVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  float fVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uStack_6c;
  uint uStack_68;
  int iStack_64;
  char cStack_60;
  int iStack_58;
  
  uVar6 = (uint)param_6;
  if (param_1 != 0) {
    uVar15 = *(uint *)(param_1 + 0x9d8);
    fVar17 = (float)func_0x0c0ee9d4(*(undefined4 *)(param_1 + 0x8c));
    iVar7 = (int)fVar17 + uVar15;
    if ((int)(uint)param_5 < iVar7) {
      uVar11 = 0;
      uStack_6c = uVar15;
      if (*(char *)(param_1 + 0x9d4) == '\0') {
        uStack_6c = 0;
      }
      iVar14 = 0;
      iVar8 = 0;
      uVar4 = 0;
      iVar13 = 0;
      iVar9 = 0;
      uStack_68 = 0;
      iStack_58 = 0;
      iStack_64 = 0;
      for (iVar10 = 0; iVar10 < *(int *)(*(int *)(param_1 + 0x90) + 4); iVar10 = iVar10 + 1) {
        fVar17 = (float)func_0x0c0eec84(*(undefined4 *)(param_1 + 0x8c),iVar10);
        uVar18 = (uint)fVar17;
        fVar17 = (float)func_0x0c0eec84(*(undefined4 *)(param_1 + 0x90),iVar10);
        cStack_60 = (char)(int)fVar17;
        if (cStack_60 < '\x01') {
          if (7 < (int)uVar18) {
            uStack_6c = (uint)*(byte *)(param_1 + 0x9d4);
            if (uStack_6c != 0) {
              uStack_6c = *(uint *)(param_1 + 0x9d8);
            }
            if ((10 < (int)uVar18) && (iVar7 < 0x708)) {
              iVar14 = FUN_0c0c7b48(param_1,iVar14,uVar4,uStack_68);
              if (iVar14 != 0) {
                return false;
              }
              uVar4 = 0;
              iVar8 = 0;
              iVar9 = 0;
              iVar13 = 0;
              iVar14 = 0;
              uStack_68 = 0;
              iStack_64 = 0;
              iStack_58 = 0;
            }
          }
        }
        else {
          fVar17 = (float)func_0x0c0eec84(*(undefined4 *)(param_1 + 0xb48),iVar10);
          iVar19 = (int)fVar17;
          fVar17 = (float)func_0x0c0eec84(*(undefined4 *)(param_1 + 0xb24),iVar10);
          if (((fVar17 == 800.0 || fVar17 < 800.0 != NAN(fVar17)) &&
              (fVar17 = (float)func_0x0c0eec84(*(undefined4 *)(param_1 + 0xb20),iVar10),
              fVar17 == 20.0 || fVar17 < 20.0 != NAN(fVar17))) && (iVar19 < 0x79)) {
            uVar12 = uVar15;
            uVar16 = uVar18;
            if (((int)uVar18 <= (int)uVar15) &&
               (uVar12 = uVar11, uVar16 = uVar15, (int)uVar11 < (int)uVar18)) {
              uVar12 = uVar18;
            }
            uStack_6c = uStack_6c + uVar18;
            uVar11 = uVar12;
            uVar15 = uVar16;
            if ((cStack_60 == '\x02') && (iVar7 < 0x708)) {
              fVar17 = (float)func_0x0c0eec84(*(undefined4 *)(param_1 + 0xb3c),iVar10);
              iVar20 = (int)fVar17;
              fVar17 = (float)func_0x0c0eec84(*(undefined4 *)(param_1 + 0xb40),iVar10);
              iVar21 = (int)fVar17;
              fVar17 = (float)func_0x0c0eec84(*(undefined4 *)(param_1 + 0xb44),iVar10);
              iVar22 = (int)fVar17;
              if ((iVar9 == 0 && iVar13 == 0) && iStack_64 == 0) {
                if ((iVar20 == 0 && iVar21 == 0) && iVar22 == 0) {
                  iVar9 = 0;
                  iVar13 = 0;
                  iStack_64 = 0;
                }
                else {
                  iVar14 = 1;
                  iVar8 = iVar10 + 1;
                  uVar4 = uVar18;
                  iVar9 = iVar20;
                  iVar13 = iVar21;
                  uStack_68 = uVar18;
                  iStack_64 = iVar22;
                  iStack_58 = iVar19;
                }
              }
              else if ((iVar20 != 0 || iVar21 != 0) || iVar22 != 0) {
                iVar9 = iVar20 - iVar9;
                iVar13 = iVar21 - iVar13;
                if (iVar9 < 0) {
                  iVar9 = -iVar9;
                }
                iStack_64 = iVar22 - iStack_64;
                if (iVar13 < 0) {
                  iVar13 = -iVar13;
                }
                if (iStack_64 < 0) {
                  iStack_64 = -iStack_64;
                }
                if (iVar9 < 0xb) {
                  if (10 < iVar13) goto LAB_0c0c7daa;
                  bVar2 = false;
                }
                else if (iVar13 < 0xb) {
LAB_0c0c7daa:
                  if (iStack_64 < 0xb) {
                    bVar2 = false;
                  }
                  else {
                    bVar2 = true;
                  }
                }
                else {
                  bVar2 = true;
                }
                if ((((iVar8 < 1) || (3 < iVar10 - iVar8)) || (!bVar2)) ||
                   ((0xd0 < (iVar9 + iVar13 + iStack_64) - 0x1fU || (iStack_58 + iVar19 < 0x1e)))) {
                  if ((iVar7 < 900) &&
                     (iVar14 = FUN_0c0c7b48(param_1,iVar14,uVar4,uStack_68), iVar14 != 0)) {
                    return false;
                  }
                  iVar14 = 1;
                  uStack_68 = uVar18;
                }
                else {
                  uStack_68 = uStack_68 + uVar18;
                  if ((int)uVar4 < (int)uVar18) {
                    uVar4 = uVar18;
                  }
                  iVar14 = iVar14 + 1;
                  uVar18 = uVar4;
                }
                iVar8 = iVar10 + 1;
                uVar4 = uVar18;
                iVar9 = iVar20;
                iVar13 = iVar21;
                iStack_64 = iVar22;
                iStack_58 = iVar19;
              }
            }
          }
          else if (((0xa0 < iVar19) && (0x1e < (int)uVar18)) &&
                  (uStack_6c = (uint)*(byte *)(param_1 + 0x9d4), uStack_6c != 0)) {
            uStack_6c = *(uint *)(param_1 + 0x9d8);
          }
        }
      }
      iVar7 = FUN_0c0c7b48(param_1,iVar14,uVar4,uStack_68);
      if (((iVar7 == 0) && ((int)(uint)param_5 < (int)uStack_6c)) &&
         ((((int)uVar6 < (int)uVar15 && ((int)(uint)param_7 < (int)uVar11)) ||
          (uVar15 != uVar6 * 2 && (int)(uVar15 + uVar6 * -2) < 0 == SBORROW4(uVar15,uVar6 * 2))))) {
        if ((*(char *)(param_1 + 0xaab) != '\x01') && (*(char *)(param_1 + 0xde5) != '\0')) {
          uVar6 = *(uint *)(param_1 + 0x998);
          uVar15 = (uint)((ulonglong)uVar6 * 0xf8475800);
          uVar11 = (param_4 -
                   (*(int *)(param_1 + 0x99c) * -0x7b8a800 + uVar6 * 0xd +
                   (int)((ulonglong)uVar6 * 0xf8475800 >> 0x20))) - (uint)(param_3 < uVar15);
          if (((0x9d1 < uVar11 && (uint)(param_3 - uVar15 < 0x9229e000) <= 0x9d2 - uVar11) ||
              (*(int *)(param_1 + 0x99c) == 0 && uVar6 == 0)) &&
             (uVar6 = *(uint *)(param_1 + 0x9d8), uVar6 < 0x385)) {
            if ((*(char *)(param_1 + 0x9d4) == '\x02') && (0x1a4 < uVar6)) {
              if (2 < *(byte *)(param_1 + 0xb15)) {
                uVar1 = *(ushort *)(param_1 + 0xb18);
                if (*(ushort *)(param_1 + 0xb18) < *(ushort *)(param_1 + 0xb16)) {
                  uVar1 = *(ushort *)(param_1 + 0xb16);
                }
                uVar5 = *(ushort *)(param_1 + 0xb1a);
                if (*(ushort *)(param_1 + 0xb1a) < uVar1) {
                  uVar5 = uVar1;
                }
                if (uVar5 < 400) {
                  return true;
                }
              }
              if (*(char *)(param_1 + 0xb1c) == '\0') {
                uVar3 = func_0x0c0eec04(param_3,param_4,1000000000,0);
                func_0x0c0eeacc(4,0x200a4ac2,0x200a4c0a,(int)cRam2ce47c6c,0x200a4ac2,
                                *(undefined2 *)(param_1 + 0xb16),*(undefined2 *)(param_1 + 0xb18),
                                *(undefined2 *)(param_1 + 0xb1a),uVar6,uVar3);
                *(undefined1 *)(param_1 + 0xb1c) = 1;
              }
            }
            uVar1 = *(ushort *)(param_1 + 0xb38);
            if (uVar1 < 6) {
              uVar15 = param_3 - *(uint *)(param_1 + 0xb28);
              uVar6 = (param_4 - *(int *)(param_1 + 0xb2c)) -
                      (uint)(param_3 < *(uint *)(param_1 + 0xb28));
              if (uVar6 < 0x8b || 0x8b - uVar6 < (uint)(uVar15 < 0xb2c97000)) {
                return false;
              }
              if (uVar1 < 3) {
                if (uVar6 < 0x118 && (uint)(0x6592dfff < uVar15) <= uVar6 - 0x117) {
                  return false;
                }
                return uVar1 == 2;
              }
              return true;
            }
          }
        }
        return true;
      }
    }
  }
  return false;
}


