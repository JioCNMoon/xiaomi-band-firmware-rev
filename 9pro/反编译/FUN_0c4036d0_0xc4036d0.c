// FUN_0c4036d0 @ 0xc4036d0  (thumb)

undefined1
FUN_0c4036d0(int param_1,undefined4 param_2,uint param_3,int param_4,ushort param_5,ushort param_6,
            ushort param_7)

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
  uint uVar12;
  uint uVar13;
  float fVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uStack_6c;
  int iStack_68;
  int iStack_64;
  char cStack_60;
  int iStack_4c;
  
  uVar4 = (uint)param_6;
  if (param_1 != 0) {
    uVar12 = *(uint *)(param_1 + 0x9a4);
    fVar14 = (float)FUN_0c3f46dc(*(undefined4 *)(param_1 + 0x6c));
    iVar5 = (int)fVar14 + uVar12;
    if ((int)(uint)param_5 < iVar5) {
      uVar9 = 0;
      uStack_6c = uVar12;
      if (*(char *)(param_1 + 0x9a1) == '\0') {
        uStack_6c = 0;
      }
      iVar7 = 0;
      iVar11 = 0;
      uVar3 = 0;
      iVar6 = 0;
      iStack_68 = 0;
      iStack_64 = 0;
      iStack_4c = 0;
      for (iVar8 = 0; iVar8 < *(int *)(*(int *)(param_1 + 0x70) + 4); iVar8 = iVar8 + 1) {
        fVar14 = (float)FUN_0c3f44bc(*(undefined4 *)(param_1 + 0x6c),iVar8);
        uVar15 = (uint)fVar14;
        fVar14 = (float)FUN_0c3f44bc(*(undefined4 *)(param_1 + 0x70),iVar8);
        cStack_60 = (char)(int)fVar14;
        if (cStack_60 < '\x01') {
          if (7 < (int)uVar15) {
            uStack_6c = (uint)*(byte *)(param_1 + 0x9a1);
            if (uStack_6c != 0) {
              uStack_6c = *(uint *)(param_1 + 0x9a4);
            }
            if ((10 < (int)uVar15) && (iVar5 < 0x708)) {
              iVar11 = gattc_publish_miwear_event_disconnect(param_1,iVar11);
              if (iVar11 != 0) {
                return 0;
              }
              uVar3 = 0;
              iVar6 = 0;
              iVar7 = 0;
              iVar11 = 0;
              iStack_68 = 0;
              iStack_64 = 0;
              iStack_4c = 0;
            }
          }
        }
        else {
          fVar14 = (float)FUN_0c3f44bc(*(undefined4 *)(param_1 + 0xad8),iVar8);
          iVar16 = (int)fVar14;
          fVar14 = (float)FUN_0c3f44bc(*(undefined4 *)(param_1 + 0xab4),iVar8);
          if (((fVar14 == 800.0 || fVar14 < 800.0 != NAN(fVar14)) &&
              (fVar14 = (float)FUN_0c3f44bc(*(undefined4 *)(param_1 + 0xab0),iVar8),
              fVar14 == 20.0 || fVar14 < 20.0 != NAN(fVar14))) && (iVar16 < 0x79)) {
            uVar10 = uVar12;
            uVar13 = uVar15;
            if (((int)uVar15 <= (int)uVar12) &&
               (uVar10 = uVar9, uVar13 = uVar12, (int)uVar9 < (int)uVar15)) {
              uVar10 = uVar15;
            }
            uStack_6c = uStack_6c + uVar15;
            uVar9 = uVar10;
            uVar12 = uVar13;
            if ((cStack_60 == '\x02') && (iVar5 < 0x708)) {
              fVar14 = (float)FUN_0c3f44bc(*(undefined4 *)(param_1 + 0xacc),iVar8);
              iVar17 = (int)fVar14;
              fVar14 = (float)FUN_0c3f44bc(*(undefined4 *)(param_1 + 0xad0),iVar8);
              iVar18 = (int)fVar14;
              fVar14 = (float)FUN_0c3f44bc(*(undefined4 *)(param_1 + 0xad4),iVar8);
              iVar19 = (int)fVar14;
              if ((iVar6 == 0 && iStack_68 == 0) && iStack_64 == 0) {
                if ((iVar17 == 0 && iVar18 == 0) && iVar19 == 0) {
                  iVar6 = 0;
                  iStack_68 = 0;
                  iStack_64 = 0;
                }
                else {
                  iVar11 = 1;
                  iVar7 = iVar8 + 1;
                  uVar3 = uVar15;
                  iVar6 = iVar17;
                  iStack_68 = iVar18;
                  iStack_64 = iVar19;
                  iStack_4c = iVar16;
                }
              }
              else if ((iVar17 != 0 || iVar18 != 0) || iVar19 != 0) {
                uVar10 = iVar17 - iVar6 >> 0x1f;
                iStack_68 = iVar18 - iStack_68;
                iVar6 = (iVar17 - iVar6 ^ uVar10) - uVar10;
                iStack_64 = iVar19 - iStack_64;
                if (iStack_68 < 0) {
                  iStack_68 = -iStack_68;
                }
                if (iStack_64 < 0) {
                  iStack_64 = -iStack_64;
                }
                if (iVar6 < 0xb) {
                  if (10 < iStack_68) goto LAB_0c40397e;
                  bVar2 = false;
                }
                else if (iStack_68 < 0xb) {
LAB_0c40397e:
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
                if ((((iVar7 < 1) || (3 < iVar8 - iVar7)) || (!bVar2)) ||
                   ((0xd0 < (iVar6 + iStack_68 + iStack_64) - 0x1fU || (iStack_4c + iVar16 < 0x1e)))
                   ) {
                  if ((iVar5 < 900) &&
                     (iVar11 = gattc_publish_miwear_event_disconnect(param_1,iVar11), iVar11 != 0))
                  {
                    return 0;
                  }
                  iVar11 = 1;
                }
                else {
                  if ((int)uVar3 < (int)uVar15) {
                    uVar3 = uVar15;
                  }
                  iVar11 = iVar11 + 1;
                  uVar15 = uVar3;
                }
                iVar7 = iVar8 + 1;
                uVar3 = uVar15;
                iVar6 = iVar17;
                iStack_68 = iVar18;
                iStack_64 = iVar19;
                iStack_4c = iVar16;
              }
            }
          }
          else if (((0xa0 < iVar16) && (0x1e < (int)uVar15)) &&
                  (uStack_6c = (uint)*(byte *)(param_1 + 0x9a1), uStack_6c != 0)) {
            uStack_6c = *(uint *)(param_1 + 0x9a4);
          }
        }
      }
      iVar5 = gattc_publish_miwear_event_disconnect(param_1,iVar11);
      if (((iVar5 == 0) && ((int)(uint)param_5 < (int)uStack_6c)) &&
         ((((int)uVar4 < (int)uVar12 && ((int)(uint)param_7 < (int)uVar9)) ||
          (uVar12 != uVar4 * 2 && (int)(uVar12 + uVar4 * -2) < 0 == SBORROW4(uVar12,uVar4 * 2))))) {
        if (*(char *)(param_1 + 0xa6b) == '\x01') {
          return 1;
        }
        if (*(char *)(param_1 + 0xd74) != '\0') {
          uVar4 = *(uint *)(param_1 + 0x978);
          uVar12 = (uint)((ulonglong)uVar4 * 0xf8475800);
          uVar9 = (param_4 -
                  (*(int *)(param_1 + 0x97c) * -0x7b8a800 + uVar4 * 0xd +
                  (int)((ulonglong)uVar4 * 0xf8475800 >> 0x20))) - (uint)(param_3 < uVar12);
          if ((((0x9d1 < uVar9 && (uint)(param_3 - uVar12 < 0x9229e000) <= 0x9d2 - uVar9) ||
               (*(int *)(param_1 + 0x97c) == 0 && uVar4 == 0)) &&
              (*(uint *)(param_1 + 0x9a4) < 0x385)) &&
             (uVar1 = *(ushort *)(param_1 + 0xac8), uVar1 < 6)) {
            uVar12 = param_3 - *(uint *)(param_1 + 0xab8);
            uVar4 = (param_4 - *(int *)(param_1 + 0xabc)) -
                    (uint)(param_3 < *(uint *)(param_1 + 0xab8));
            if (uVar4 < 0x8b || 0x8b - uVar4 < (uint)(uVar12 < 0xb2c97000)) {
              return 0;
            }
            if (uVar1 < 3) {
              if (uVar4 < 0x118 && (uint)(0x6592dfff < uVar12) <= uVar4 - 0x117) {
                return 0;
              }
              if (uVar1 != 2) {
                return 0;
              }
            }
          }
        }
        return 1;
      }
    }
  }
  return 0;
}


