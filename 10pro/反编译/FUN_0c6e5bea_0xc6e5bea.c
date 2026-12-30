// FUN_0c6e5bea @ 0xc6e5bea  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c6e5bea(float param_1,float param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  char *pcVar10;
  undefined4 uVar11;
  float *pfVar12;
  char cVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  *(undefined4 *)(param_3 + 0x96b4) = param_6;
  *(undefined4 *)(param_3 + 0x9e14) = param_6;
  *(undefined4 *)(param_3 + 0xa524) = param_6;
  iVar8 = 1;
  param_5 = param_5 + -1;
LAB_0c6e5c16:
  if (iVar8 < param_5) {
    pfVar12 = (float *)(param_4 + iVar8 * 4);
    fVar14 = *pfVar12;
    fVar15 = pfVar12[-1];
    bVar2 = (byte)(((uint)(fVar14 == fVar15) << 0x1e) >> 0x18);
    cVar13 = -((char)((byte)(((uint)(fVar14 < fVar15) << 0x1f) >> 0x18) | bVar2) >> 7);
    pfVar6 = pfVar12;
    iVar3 = iVar8;
    if ((bool)(bVar2 >> 6) || (bool)cVar13 != (NAN(fVar14) || NAN(fVar15))) {
      if (cVar13 != '\0') {
        do {
          if (*pfVar6 != pfVar6[1]) {
            pfVar6 = (float *)(param_4 + iVar3 * 4);
            if ((int)((uint)(*pfVar6 < pfVar6[1]) << 0x1f) < 0) {
              iVar7 = *(int *)(param_3 + 0x9e14);
              iVar4 = param_3 + iVar7 * 4;
              *(int *)(iVar4 + 0x970c) = (iVar8 + iVar3) / 2;
              *(float *)(iVar4 + 0x9a2c) = *pfVar12;
              *(undefined1 *)(param_3 + iVar7 + 0x9d4c) = 0x76;
              *(int *)(param_3 + 0x9e14) = iVar7 + 1;
              iVar8 = iVar3 + 1;
              goto LAB_0c6e5c16;
            }
            break;
          }
          iVar3 = iVar3 + 1;
          pfVar6 = pfVar6 + 1;
        } while (iVar3 < param_5);
      }
    }
    else {
      do {
        if (*pfVar6 != pfVar6[1]) {
          pfVar6 = (float *)(param_4 + iVar3 * 4);
          fVar14 = *pfVar6;
          fVar15 = pfVar6[1];
          if (fVar14 != fVar15 && fVar14 < fVar15 == (NAN(fVar14) || NAN(fVar15))) {
            iVar7 = *(int *)(param_3 + 0x9e14);
            iVar4 = param_3 + iVar7 * 4;
            *(int *)(iVar4 + 0x970c) = (iVar8 + iVar3) / 2;
            *(float *)(iVar4 + 0x9a2c) = *pfVar12;
            *(undefined1 *)(param_3 + iVar7 + 0x9d4c) = 0x70;
            *(int *)(param_3 + 0x9e14) = iVar7 + 1;
            iVar8 = iVar3 + 1;
            goto LAB_0c6e5c16;
          }
          break;
        }
        iVar3 = iVar3 + 1;
        pfVar6 = pfVar6 + 1;
      } while (iVar3 < param_5);
    }
    iVar8 = iVar8 + 1;
    goto LAB_0c6e5c16;
  }
  iVar8 = 1;
  do {
    iVar3 = *(int *)(param_3 + 0x9e14);
    if (iVar3 <= iVar8) {
      if (iVar3 < 2) {
        iVar8 = 0;
      }
      else {
        puVar9 = (undefined4 *)(param_3 + 0x970c);
        pcVar10 = (char *)(param_3 + 0x9d4c);
        do {
          pcVar5 = pcVar10 + 1;
          if ((*pcVar10 == 'p') && (*pcVar5 == 'v')) {
            fVar15 = (float)puVar9[200];
            fVar16 = (float)puVar9[0xc9];
            fVar14 = fVar15 - fVar16;
            if (fVar14 != param_1 && fVar14 < param_1 == (NAN(fVar14) || NAN(param_1))) {
              iVar4 = *(int *)(param_3 + 0xa524);
              iVar8 = param_3 + iVar4 * 4;
              *(undefined4 *)(iVar8 + 0x9e1c) = *puVar9;
              *(float *)(iVar8 + 0xa13c) = fVar15;
              *(undefined1 *)(param_3 + iVar4 + 0xa45c) = 0x70;
              *(undefined4 *)(iVar8 + 0x9e20) = puVar9[1];
              *(float *)(iVar8 + 0xa140) = fVar16;
              *(undefined1 *)(param_3 + iVar4 + 0xa45d) = 0x76;
              *(int *)(param_3 + 0xa524) = iVar4 + 2;
            }
          }
          puVar9 = puVar9 + 1;
          pcVar10 = pcVar5;
        } while (pcVar5 != (char *)(param_3 + 0x9d4b + iVar3));
        iVar8 = 0;
        pcVar10 = (char *)(param_3 + 0xa45b);
        pfVar6 = (float *)(param_3 + 0xa13c);
        while ((int)(pcVar10 + (-0xa45b - param_3)) < *(int *)(param_3 + 0xa524)) {
          pcVar10 = pcVar10 + 1;
          if ((*pcVar10 == 'p') &&
             (fVar14 = *pfVar6,
             fVar14 != param_2 && fVar14 < param_2 == (NAN(fVar14) || NAN(param_2)))) {
            iVar8 = iVar8 + 1;
          }
          pfVar6 = pfVar6 + 1;
        }
      }
      return iVar8;
    }
    cVar13 = *(char *)(param_3 + iVar8 + 0x9d4b);
    if (cVar13 == *(char *)(param_3 + iVar8 + 0x9d4c)) {
      iVar3 = param_3 + iVar8 * 4;
      iVar4 = *(int *)(iVar3 + 0x9708);
      iVar3 = *(int *)(iVar3 + 0x970c);
      if (1 < iVar3 - iVar4) {
        iVar4 = iVar4 + 1;
        if (cVar13 == 'p') {
          iVar7 = -1;
          fVar14 = 81.0;
          pfVar6 = (float *)(param_4 + iVar4 * 4);
          for (; iVar4 < iVar3; iVar4 = iVar4 + 1) {
            fVar15 = *pfVar6;
            pfVar6 = pfVar6 + 1;
            iVar1 = (uint)(fVar15 < fVar14) << 0x1f;
            if (-1 < iVar1) {
              fVar15 = fVar14;
            }
            fVar14 = fVar15;
            if (iVar1 < 0) {
              iVar7 = iVar4;
            }
          }
          if (iVar7 != -1) {
            uVar11 = 0x76;
LAB_0c6e5e34:
            FUN_0c6e5b32(param_3 + 0x970c,iVar8,iVar7,uVar11);
          }
        }
        else if (cVar13 == 'v') {
          iVar7 = -1;
          pfVar6 = (float *)(param_4 + iVar4 * 4);
          fVar14 = _FUN_0c6e5ec4;
          for (; iVar4 < iVar3; iVar4 = iVar4 + 1) {
            fVar15 = *pfVar6;
            pfVar6 = pfVar6 + 1;
            if (fVar15 != fVar14 && fVar15 < fVar14 == (NAN(fVar15) || NAN(fVar14))) {
              iVar7 = iVar4;
              fVar14 = fVar15;
            }
          }
          if (iVar7 != -1) {
            uVar11 = 0x70;
            goto LAB_0c6e5e34;
          }
        }
      }
      iVar8 = iVar8 + 1;
    }
    iVar8 = iVar8 + 1;
  } while( true );
}


