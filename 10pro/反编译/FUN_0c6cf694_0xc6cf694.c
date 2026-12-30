// FUN_0c6cf694 @ 0xc6cf694  (thumb)

uint FUN_0c6cf694(float *param_1,uint param_2,uint param_3,uint *param_4,byte param_5)

{
  uint *puVar1;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 uVar9;
  ushort uVar11;
  uint uVar12;
  int iVar13;
  float *pfVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  uint *puVar2;
  ushort uVar10;
  
  uVar15 = (uint)param_5;
  uVar7 = uVar15;
  if (uVar15 == 0) goto LAB_0c6cf76a;
  if ((int)param_2 < 1) {
    iVar13 = 0;
LAB_0c6cf6b6:
    iVar3 = uVar15 - iVar13;
    if ((int)uVar15 <= iVar13) {
      iVar3 = 1;
    }
    func_0x0c4c8980((undefined1 *)((int)param_4 + iVar13),0,iVar3);
  }
  else {
    uVar4 = param_3 & 0xffff;
    if ((int)param_2 <= (int)uVar15) {
      uVar7 = param_2;
    }
    uVar12 = uVar4;
    if (0x18 < uVar4) {
      uVar12 = 0x19;
    }
    pfVar14 = param_1 + uVar4;
    puVar8 = (undefined1 *)((int)param_4 + -1);
    iVar13 = 0;
    do {
      puVar8 = puVar8 + 1;
      *puVar8 = 0;
      if (uVar4 < 2) {
        if (3 < (int)param_2) {
LAB_0c6cf8de:
          uVar9 = 0;
          goto LAB_0c6cf8b8;
        }
      }
      else {
        fVar18 = 0.0;
        uVar11 = 1;
        pfVar6 = param_1;
        do {
          fVar16 = (float)FUN_0c36f174(pfVar6[1] - *pfVar6);
          uVar11 = uVar11 + 1;
          fVar18 = fVar18 + fVar16;
          pfVar6 = pfVar6 + 1;
        } while (uVar11 < uVar12);
        *puVar8 = fVar18 != 25.0 && fVar18 < 25.0 == NAN(fVar18);
        if (3 < (int)param_2) {
          if (fVar18 == 25.0 || fVar18 < 25.0 != NAN(fVar18)) goto LAB_0c6cf8de;
          uVar5 = 1;
          fVar18 = *param_1;
          pfVar6 = param_1;
          do {
            pfVar6 = pfVar6 + 1;
            fVar18 = *pfVar6 * 0.08 + fVar18 * 0.92;
            uVar5 = uVar5 + 1;
          } while (uVar5 != uVar4);
          uVar11 = 0;
          pfVar6 = param_1;
          do {
            fVar17 = *pfVar6;
            pfVar6 = pfVar6 + 1;
            fVar16 = fVar17 - fVar18;
            if ((fVar16 != 4e+06 && fVar16 < 4e+06 == NAN(fVar16)) ||
               (fVar17 != 1.6e+07 && fVar17 < 1.6e+07 == NAN(fVar17))) {
              uVar11 = uVar11 + 1;
            }
          } while (pfVar6 != pfVar14);
          uVar10 = uVar11;
          if (0x1d < uVar11) {
            uVar10 = 0;
          }
          uVar9 = (undefined1)uVar10;
          if (uVar11 < 0x1e) {
            uVar9 = 1;
          }
LAB_0c6cf8b8:
          *puVar8 = uVar9;
        }
      }
      iVar13 = iVar13 + 1;
      param_1 = param_1 + param_3;
      pfVar14 = pfVar14 + param_3;
    } while (iVar13 < (int)uVar7);
    if (iVar13 < (int)uVar15) goto LAB_0c6cf6b6;
  }
  if (uVar15 - 1 < 7) {
    uVar4 = 0;
    uVar7 = uVar4;
LAB_0c6cf710:
    if (*(char *)((int)param_4 + uVar4) != '\0') {
      uVar7 = uVar7 + 1 & 0xff;
    }
    if (uVar4 + 1 < uVar15) {
      if (*(char *)((int)param_4 + uVar4 + 1) != '\0') {
        uVar7 = uVar7 + 1 & 0xff;
      }
      if (uVar4 + 2 < uVar15) {
        if (*(char *)((int)param_4 + uVar4 + 2) != '\0') {
          uVar7 = uVar7 + 1 & 0xff;
        }
        if (uVar4 + 3 < uVar15) {
          if (*(char *)((int)param_4 + uVar4 + 3) != '\0') {
            uVar7 = uVar7 + 1 & 0xff;
          }
          if (uVar4 + 4 < uVar15) {
            if (*(char *)((int)param_4 + uVar4 + 4) != '\0') {
              uVar7 = uVar7 + 1 & 0xff;
            }
            if (uVar4 + 5 < uVar15) {
              if (*(char *)((int)param_4 + uVar4 + 5) != '\0') {
                uVar7 = uVar7 + 1 & 0xff;
              }
              if ((uVar4 + 6 < uVar15) && (*(char *)((int)param_4 + uVar4 + 6) != '\0')) {
                uVar7 = uVar7 + 1 & 0xff;
              }
            }
          }
        }
      }
    }
  }
  else {
    uVar7 = 0;
    uVar4 = uVar15 & 0xfc;
    puVar1 = param_4;
    do {
      puVar2 = puVar1 + 1;
      uVar7 = (uVar7 ^ *puVar1) & 0x80808080 ^ (*puVar1 & 0x7f7f7f7f) + (uVar7 & 0x7f7f7f7f);
      puVar1 = puVar2;
    } while (puVar2 != (uint *)(uVar4 + (int)param_4));
    uVar7 = ((uVar7 << 0x10) >> 0x18) + uVar7 + ((uVar7 << 8) >> 0x18) + (uVar7 >> 0x18) & 0xff;
    if (uVar4 != uVar15) goto LAB_0c6cf710;
  }
  if (uVar7 == 0) {
    func_0x0c4c8980(param_4,1,uVar15);
    uVar7 = uVar15;
  }
LAB_0c6cf76a:
  if (bRam20131768 != uVar7) {
    FUN_0c36f218(2,0x2cc1fd58,0x2cc1fd38,(int)cRam2cd5489a,0x2cc1fd58,(uint)bRam20131768,uVar7,
                 (char)*param_4,*(undefined1 *)((int)param_4 + 1),*(undefined1 *)((int)param_4 + 2),
                 *(undefined1 *)((int)param_4 + 3));
    bRam20131768 = (byte)uVar7;
  }
  return uVar7;
}


