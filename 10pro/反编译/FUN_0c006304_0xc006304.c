// FUN_0c006304 @ 0xc006304  (thumb)

bool FUN_0c006304(int param_1,undefined4 param_2,uint param_3,int param_4,ushort param_5,
                 ushort param_6,ushort param_7)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uStack_6c;
  uint uStack_68;
  int iStack_64;
  char cStack_60;
  int iStack_58;
  
  uVar4 = (uint)param_6;
  if (param_1 != 0) {
    uVar13 = *(uint *)(param_1 + 0x9c8);
    fVar15 = (float)func_0x0c02957c(*(undefined4 *)(param_1 + 0x8c));
    iVar5 = (int)fVar15 + uVar13;
    if ((int)(uint)param_5 < iVar5) {
      uVar9 = 0;
      uStack_6c = uVar13;
      if (*(char *)(param_1 + 0x9c4) == '\0') {
        uStack_6c = 0;
      }
      iVar12 = 0;
      iVar6 = 0;
      uVar3 = 0;
      iVar11 = 0;
      iVar7 = 0;
      uStack_68 = 0;
      iStack_58 = 0;
      iStack_64 = 0;
      for (iVar8 = 0; iVar8 < *(int *)(*(int *)(param_1 + 0x90) + 4); iVar8 = iVar8 + 1) {
        fVar15 = (float)func_0x0c0294ac(*(undefined4 *)(param_1 + 0x8c),iVar8);
        uVar16 = (uint)fVar15;
        fVar15 = (float)func_0x0c0294ac(*(undefined4 *)(param_1 + 0x90),iVar8);
        cStack_60 = (char)(int)fVar15;
        if (cStack_60 < '\x01') {
          if (7 < (int)uVar16) {
            uStack_6c = (uint)*(byte *)(param_1 + 0x9c4);
            if (uStack_6c != 0) {
              uStack_6c = *(uint *)(param_1 + 0x9c8);
            }
            if ((10 < (int)uVar16) && (iVar5 < 0x708)) {
              iVar12 = FUN_0c0062d4(param_1,iVar12,uVar3,uStack_68);
              if (iVar12 != 0) {
                return false;
              }
              uVar3 = 0;
              iVar6 = 0;
              iVar7 = 0;
              iVar11 = 0;
              iVar12 = 0;
              uStack_68 = 0;
              iStack_64 = 0;
              iStack_58 = 0;
            }
          }
        }
        else {
          fVar15 = (float)func_0x0c0294ac(*(undefined4 *)(param_1 + 0xb08),iVar8);
          iVar17 = (int)fVar15;
          fVar15 = (float)func_0x0c0294ac(*(undefined4 *)(param_1 + 0xae4),iVar8);
          if (((fVar15 == 800.0 || fVar15 < 800.0 != NAN(fVar15)) &&
              (fVar15 = (float)func_0x0c0294ac(*(undefined4 *)(param_1 + 0xae0),iVar8),
              fVar15 == 20.0 || fVar15 < 20.0 != NAN(fVar15))) && (iVar17 < 0x79)) {
            uVar10 = uVar13;
            uVar14 = uVar16;
            if (((int)uVar16 <= (int)uVar13) &&
               (uVar10 = uVar9, uVar14 = uVar13, (int)uVar9 < (int)uVar16)) {
              uVar10 = uVar16;
            }
            uStack_6c = uStack_6c + uVar16;
            uVar9 = uVar10;
            uVar13 = uVar14;
            if ((cStack_60 == '\x02') && (iVar5 < 0x708)) {
              fVar15 = (float)func_0x0c0294ac(*(undefined4 *)(param_1 + 0xafc),iVar8);
              iVar18 = (int)fVar15;
              fVar15 = (float)func_0x0c0294ac(*(undefined4 *)(param_1 + 0xb00),iVar8);
              iVar19 = (int)fVar15;
              fVar15 = (float)func_0x0c0294ac(*(undefined4 *)(param_1 + 0xb04),iVar8);
              iVar20 = (int)fVar15;
              if ((iVar7 == 0 && iVar11 == 0) && iStack_64 == 0) {
                if ((iVar18 == 0 && iVar19 == 0) && iVar20 == 0) {
                  iVar7 = 0;
                  iVar11 = 0;
                  iStack_64 = 0;
                }
                else {
                  iVar12 = 1;
                  iVar6 = iVar8 + 1;
                  uVar3 = uVar16;
                  iVar7 = iVar18;
                  iVar11 = iVar19;
                  uStack_68 = uVar16;
                  iStack_64 = iVar20;
                  iStack_58 = iVar17;
                }
              }
              else if ((iVar18 != 0 || iVar19 != 0) || iVar20 != 0) {
                iVar7 = iVar18 - iVar7;
                iVar11 = iVar19 - iVar11;
                if (iVar7 < 0) {
                  iVar7 = -iVar7;
                }
                iStack_64 = iVar20 - iStack_64;
                if (iVar11 < 0) {
                  iVar11 = -iVar11;
                }
                if (iStack_64 < 0) {
                  iStack_64 = -iStack_64;
                }
                if (iVar7 < 0xb) {
                  if (10 < iVar11) goto LAB_0c0065bc;
                  bVar2 = false;
                }
                else if (iVar11 < 0xb) {
LAB_0c0065bc:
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
                if ((((iVar6 < 1) || (3 < iVar8 - iVar6)) || (!bVar2)) ||
                   ((0xd0 < (iVar7 + iVar11 + iStack_64) - 0x1fU || (iStack_58 + iVar17 < 0x1e)))) {
                  if ((iVar5 < 900) && (iVar12 = FUN_0c0062d4(param_1,iVar12,uVar3,uStack_68), iVar12 != 0)) {
                    return false;
                  }
                  iVar12 = 1;
                  uStack_68 = uVar16;
                }
                else {
                  uStack_68 = uStack_68 + uVar16;
                  if ((int)uVar3 < (int)uVar16) {
                    uVar3 = uVar16;
                  }
                  iVar12 = iVar12 + 1;
                  uVar16 = uVar3;
                }
                iVar6 = iVar8 + 1;
                uVar3 = uVar16;
                iVar7 = iVar18;
                iVar11 = iVar19;
                iStack_64 = iVar20;
                iStack_58 = iVar17;
              }
            }
          }
          else if (((0xa0 < iVar17) && (0x1e < (int)uVar16)) &&
                  (uStack_6c = (uint)*(byte *)(param_1 + 0x9c4), uStack_6c != 0)) {
            uStack_6c = *(uint *)(param_1 + 0x9c8);
          }
        }
      }
      iVar5 = FUN_0c0062d4(param_1,iVar12,uVar3,uStack_68);
      if (((iVar5 == 0) && ((int)(uint)param_5 < (int)uStack_6c)) &&
         ((((int)uVar4 < (int)uVar13 && ((int)(uint)param_7 < (int)uVar9)) ||
          (uVar13 != uVar4 * 2 && (int)(uVar13 + uVar4 * -2) < 0 == SBORROW4(uVar13,uVar4 * 2))))) {
        if (*(char *)(param_1 + 0xa9b) == '\x01') {
          return true;
        }
        if (*(char *)(param_1 + 0xda5) != '\0') {
          uVar4 = *(uint *)(param_1 + 0x998);
          uVar13 = (uint)((ulonglong)uVar4 * 0xf8475800);
          uVar9 = (param_4 -
                  (*(int *)(param_1 + 0x99c) * -0x7b8a800 + uVar4 * 0xd +
                  (int)((ulonglong)uVar4 * 0xf8475800 >> 0x20))) - (uint)(param_3 < uVar13);
          if ((((0x9d1 < uVar9 && (uint)(param_3 - uVar13 < 0x9229e000) <= 0x9d2 - uVar9) ||
               (*(int *)(param_1 + 0x99c) == 0 && uVar4 == 0)) &&
              (*(uint *)(param_1 + 0x9c8) < 0x385)) &&
             (uVar1 = *(ushort *)(param_1 + 0xaf8), uVar1 < 6)) {
            uVar13 = param_3 - *(uint *)(param_1 + 0xae8);
            uVar4 = (param_4 - *(int *)(param_1 + 0xaec)) -
                    (uint)(param_3 < *(uint *)(param_1 + 0xae8));
            if (uVar4 < 0x8b || 0x8b - uVar4 < (uint)(uVar13 < 0xb2c97000)) {
              return false;
            }
            if (uVar1 < 3) {
              if (uVar4 < 0x118 && (uint)(0x6592dfff < uVar13) <= uVar4 - 0x117) {
                return false;
              }
              return uVar1 == 2;
            }
            return true;
          }
        }
        return true;
      }
    }
  }
  return false;
}


