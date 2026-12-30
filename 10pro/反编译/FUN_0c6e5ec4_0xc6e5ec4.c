// FUN_0c6e5ec4 @ 0xc6e5ec4  (thumb)

int FUN_0c6e5ec4(float param_1,float param_2,int param_3,int param_4,int *param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 uVar10;
  int unaff_r5;
  int unaff_r7;
  int iVar11;
  float *pfVar12;
  char cVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  *param_5 = param_4;
  param_5[1] = unaff_r5;
  param_5[2] = unaff_r7;
  *(undefined4 *)(param_3 + 0xa57c) = 0;
  *(undefined4 *)(param_3 + 0x9e14) = 0;
  *(undefined4 *)(param_3 + 0xa524) = 0;
  iVar7 = 1;
  iVar3 = (int)param_5 + 0xb;
LAB_0c6e5ef6:
  if (iVar7 < iVar3) {
    pfVar12 = (float *)(param_4 + iVar7 * 4);
    fVar14 = *pfVar12;
    fVar15 = pfVar12[-1];
    bVar1 = (byte)(((uint)(fVar14 == fVar15) << 0x1e) >> 0x18);
    cVar13 = -((char)((byte)(((uint)(fVar14 < fVar15) << 0x1f) >> 0x18) | bVar1) >> 7);
    pfVar5 = pfVar12;
    iVar2 = iVar7;
    if ((bool)(bVar1 >> 6) || (bool)cVar13 != (NAN(fVar14) || NAN(fVar15))) {
      if (cVar13 != '\0') {
        do {
          if (*pfVar5 != pfVar5[1]) {
            pfVar5 = (float *)(param_4 + iVar2 * 4);
            if ((int)((uint)(*pfVar5 < pfVar5[1]) << 0x1f) < 0) {
              iVar11 = *(int *)(param_3 + 0x9e14);
              iVar6 = param_3 + iVar11 * 4;
              *(int *)(iVar6 + 0x970c) = (iVar7 + iVar2) / 2;
              *(float *)(iVar6 + 0x9a2c) = *pfVar12;
              *(undefined1 *)(param_3 + iVar11 + 0x9d4c) = 0x76;
              *(int *)(param_3 + 0x9e14) = iVar11 + 1;
              iVar7 = iVar2 + 1;
              goto LAB_0c6e5ef6;
            }
            break;
          }
          iVar2 = iVar2 + 1;
          pfVar5 = pfVar5 + 1;
        } while (iVar2 < iVar3);
      }
    }
    else {
      do {
        if (*pfVar5 != pfVar5[1]) {
          pfVar5 = (float *)(param_4 + iVar2 * 4);
          fVar14 = *pfVar5;
          fVar15 = pfVar5[1];
          if (fVar14 != fVar15 && fVar14 < fVar15 == (NAN(fVar14) || NAN(fVar15))) {
            iVar11 = *(int *)(param_3 + 0x9e14);
            iVar6 = param_3 + iVar11 * 4;
            *(int *)(iVar6 + 0x970c) = (iVar7 + iVar2) / 2;
            *(float *)(iVar6 + 0x9a2c) = *pfVar12;
            *(undefined1 *)(param_3 + iVar11 + 0x9d4c) = 0x70;
            *(int *)(param_3 + 0x9e14) = iVar11 + 1;
            iVar7 = iVar2 + 1;
            goto LAB_0c6e5ef6;
          }
          break;
        }
        iVar2 = iVar2 + 1;
        pfVar5 = pfVar5 + 1;
      } while (iVar2 < iVar3);
    }
    iVar7 = iVar7 + 1;
    goto LAB_0c6e5ef6;
  }
  iVar3 = 1;
  do {
    iVar7 = *(int *)(param_3 + 0x9e14);
    if (iVar7 <= iVar3) {
      if (iVar7 < 2) {
        iVar3 = 0;
      }
      else {
        puVar8 = (undefined4 *)(param_3 + 0x970c);
        pcVar9 = (char *)(param_3 + 0x9d4c);
        do {
          pcVar4 = pcVar9 + 1;
          if ((*pcVar9 == 'p') && (*pcVar4 == 'v')) {
            fVar15 = (float)puVar8[200];
            fVar16 = (float)puVar8[0xc9];
            fVar14 = fVar15 - fVar16;
            if (fVar14 != param_1 && fVar14 < param_1 == (NAN(fVar14) || NAN(param_1))) {
              iVar2 = *(int *)(param_3 + 0xa524);
              iVar3 = param_3 + iVar2 * 4;
              *(undefined4 *)(iVar3 + 0x9e1c) = *puVar8;
              *(float *)(iVar3 + 0xa13c) = fVar15;
              *(undefined1 *)(param_3 + iVar2 + 0xa45c) = 0x70;
              *(undefined4 *)(iVar3 + 0x9e20) = puVar8[1];
              *(float *)(iVar3 + 0xa140) = fVar16;
              *(undefined1 *)(param_3 + iVar2 + 0xa45d) = 0x76;
              *(int *)(param_3 + 0xa524) = iVar2 + 2;
            }
          }
          puVar8 = puVar8 + 1;
          pcVar9 = pcVar4;
        } while (pcVar4 != (char *)(param_3 + 0x9d4b + iVar7));
        iVar3 = 0;
        pcVar9 = (char *)(param_3 + 0xa45b);
        pfVar5 = (float *)(param_3 + 0xa13c);
        while ((int)(pcVar9 + (-0xa45b - param_3)) < *(int *)(param_3 + 0xa524)) {
          pcVar9 = pcVar9 + 1;
          if ((*pcVar9 == 'p') &&
             (fVar14 = *pfVar5,
             fVar14 != param_2 && fVar14 < param_2 == (NAN(fVar14) || NAN(param_2)))) {
            iVar3 = iVar3 + 1;
          }
          pfVar5 = pfVar5 + 1;
        }
      }
      return iVar3;
    }
    cVar13 = *(char *)(param_3 + iVar3 + 0x9d4b);
    if (cVar13 == *(char *)(param_3 + iVar3 + 0x9d4c)) {
      iVar7 = param_3 + iVar3 * 4;
      iVar2 = *(int *)(iVar7 + 0x9708);
      iVar7 = *(int *)(iVar7 + 0x970c);
      if (1 < iVar7 - iVar2) {
        iVar2 = iVar2 + 1;
        if (cVar13 == 'p') {
          iVar6 = -1;
          fVar14 = 81.0;
          pfVar5 = (float *)(param_4 + iVar2 * 4);
          for (; iVar2 < iVar7; iVar2 = iVar2 + 1) {
            fVar15 = *pfVar5;
            pfVar5 = pfVar5 + 1;
            iVar11 = (uint)(fVar15 < fVar14) << 0x1f;
            if (-1 < iVar11) {
              fVar15 = fVar14;
            }
            fVar14 = fVar15;
            if (iVar11 < 0) {
              iVar6 = iVar2;
            }
          }
          if (iVar6 != -1) {
            uVar10 = 0x76;
LAB_0c6e6114:
            FUN_0c6e5b32(param_3 + 0x970c,iVar3,iVar6,uVar10);
          }
        }
        else if (cVar13 == 'v') {
          iVar6 = -1;
          fVar14 = -81.0;
          pfVar5 = (float *)(param_4 + iVar2 * 4);
          for (; iVar2 < iVar7; iVar2 = iVar2 + 1) {
            fVar15 = *pfVar5;
            pfVar5 = pfVar5 + 1;
            if (fVar15 != fVar14 && fVar15 < fVar14 == (NAN(fVar15) || NAN(fVar14))) {
              iVar6 = iVar2;
              fVar14 = fVar15;
            }
          }
          if (iVar6 != -1) {
            uVar10 = 0x70;
            goto LAB_0c6e6114;
          }
        }
      }
      iVar3 = iVar3 + 1;
    }
    iVar3 = iVar3 + 1;
  } while( true );
}


