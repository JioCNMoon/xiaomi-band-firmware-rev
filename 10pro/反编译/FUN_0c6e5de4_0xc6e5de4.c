// FUN_0c6e5de4 @ 0xc6e5de4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c6e5de4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  int iVar10;
  undefined4 uVar11;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  float *pfVar12;
  char cVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 unaff_d8;
  
code_r0x0c6e5de4:
  iVar10 = param_1 + 1;
LAB_0c6e5c16:
  do {
    if (param_3 <= iVar10) {
      iVar10 = 1;
      break;
    }
    pfVar12 = (float *)(unaff_r6 + iVar10 * 4);
    fVar14 = *pfVar12;
    fVar15 = pfVar12[-1];
    bVar2 = (byte)(((uint)(fVar14 == fVar15) << 0x1e) >> 0x18);
    cVar13 = -((char)((byte)(((uint)(fVar14 < fVar15) << 0x1f) >> 0x18) | bVar2) >> 7);
    pfVar6 = pfVar12;
    iVar3 = iVar10;
    if ((bool)(bVar2 >> 6) || (bool)cVar13 != (NAN(fVar14) || NAN(fVar15))) {
      param_1 = iVar10;
      if (cVar13 != '\0') {
        do {
          if (*pfVar6 != pfVar6[1]) {
            pfVar6 = (float *)(unaff_r6 + param_1 * 4);
            if ((int)((uint)(*pfVar6 < pfVar6[1]) << 0x1f) < 0) {
              iVar4 = *(int *)(unaff_r5 + 0xe14);
              iVar3 = unaff_r4 + iVar4 * 4;
              *(int *)(iVar3 + 0x970c) = (iVar10 + param_1) / 2;
              *(float *)(iVar3 + 0x9a2c) = *pfVar12;
              *(undefined1 *)(unaff_r4 + iVar4 + 0x9d4c) = 0x76;
              *(int *)(unaff_r5 + 0xe14) = iVar4 + 1;
              goto code_r0x0c6e5de4;
            }
            break;
          }
          param_1 = param_1 + 1;
          pfVar6 = pfVar6 + 1;
        } while (param_1 < param_3);
      }
    }
    else {
      do {
        if (*pfVar6 != pfVar6[1]) {
          pfVar6 = (float *)(unaff_r6 + iVar3 * 4);
          fVar14 = *pfVar6;
          fVar15 = pfVar6[1];
          if (fVar14 != fVar15 && fVar14 < fVar15 == (NAN(fVar14) || NAN(fVar15))) {
            iVar7 = *(int *)(unaff_r5 + 0xe14);
            iVar4 = unaff_r4 + iVar7 * 4;
            *(int *)(iVar4 + 0x970c) = (iVar10 + iVar3) / 2;
            *(float *)(iVar4 + 0x9a2c) = *pfVar12;
            *(undefined1 *)(unaff_r4 + iVar7 + 0x9d4c) = 0x70;
            *(int *)(unaff_r5 + 0xe14) = iVar7 + 1;
            iVar10 = iVar3 + 1;
            goto LAB_0c6e5c16;
          }
          break;
        }
        iVar3 = iVar3 + 1;
        pfVar6 = pfVar6 + 1;
      } while (iVar3 < param_3);
    }
    iVar10 = iVar10 + 1;
  } while( true );
LAB_0c6e5c26:
  iVar3 = *(int *)(unaff_r5 + 0xe14);
  if (iVar3 <= iVar10) {
    if (iVar3 < 2) {
      iVar10 = 0;
    }
    else {
      puVar8 = (undefined4 *)(unaff_r4 + 0x970c);
      pcVar9 = (char *)(unaff_r4 + 0x9d4c);
      do {
        pcVar5 = pcVar9 + 1;
        if ((*pcVar9 == 'p') && (*pcVar5 == 'v')) {
          fVar15 = (float)puVar8[200];
          fVar16 = (float)puVar8[0xc9];
          fVar14 = fVar15 - fVar16;
          fVar17 = (float)((ulonglong)unaff_d8 >> 0x20);
          if (fVar14 != fVar17 && fVar14 < fVar17 == (NAN(fVar14) || NAN(fVar17))) {
            iVar4 = *(int *)(unaff_r7 + 0x524);
            iVar10 = unaff_r4 + iVar4 * 4;
            *(undefined4 *)(iVar10 + 0x9e1c) = *puVar8;
            *(float *)(iVar10 + 0xa13c) = fVar15;
            *(undefined1 *)(unaff_r4 + iVar4 + 0xa45c) = 0x70;
            *(undefined4 *)(iVar10 + 0x9e20) = puVar8[1];
            *(float *)(iVar10 + 0xa140) = fVar16;
            *(undefined1 *)(unaff_r4 + iVar4 + 0xa45d) = 0x76;
            *(int *)(unaff_r7 + 0x524) = iVar4 + 2;
          }
        }
        puVar8 = puVar8 + 1;
        pcVar9 = pcVar5;
      } while (pcVar5 != (char *)(unaff_r4 + 0x9d4b + iVar3));
      iVar10 = 0;
      pcVar9 = (char *)(unaff_r4 + 0xa45b);
      pfVar6 = (float *)(unaff_r4 + 0xa13c);
      while ((int)(pcVar9 + (-0xa45b - unaff_r4)) < *(int *)(unaff_r7 + 0x524)) {
        pcVar9 = pcVar9 + 1;
        if (*pcVar9 == 'p') {
          fVar14 = *pfVar6;
          fVar15 = (float)unaff_d8;
          if (fVar14 != fVar15 && fVar14 < fVar15 == (NAN(fVar14) || NAN(fVar15))) {
            iVar10 = iVar10 + 1;
          }
        }
        pfVar6 = pfVar6 + 1;
      }
    }
    return iVar10;
  }
  cVar13 = *(char *)(unaff_r4 + iVar10 + 0x9d4b);
  if (cVar13 == *(char *)(unaff_r4 + iVar10 + 0x9d4c)) {
    iVar3 = unaff_r4 + iVar10 * 4;
    iVar4 = *(int *)(iVar3 + 0x9708);
    iVar3 = *(int *)(iVar3 + 0x970c);
    if (1 < iVar3 - iVar4) {
      iVar4 = iVar4 + 1;
      if (cVar13 == 'p') {
        iVar7 = -1;
        fVar14 = 81.0;
        pfVar6 = (float *)(unaff_r6 + iVar4 * 4);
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
          FUN_0c6e5b32(unaff_r4 + 0x970c,iVar10,iVar7,uVar11);
        }
      }
      else if (cVar13 == 'v') {
        iVar7 = -1;
        pfVar6 = (float *)(unaff_r6 + iVar4 * 4);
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
    iVar10 = iVar10 + 1;
  }
  iVar10 = iVar10 + 1;
  goto LAB_0c6e5c26;
}


