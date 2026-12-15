// FUN_0cadd488 @ 0xcadd488  (thumb)

int FUN_0cadd488(float param_1,float param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 uVar10;
  int iVar11;
  char cVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  *(undefined4 *)(param_3 + 0x3a4c) = 0;
  *(undefined4 *)(param_3 + 0x32e4) = 0;
  *(undefined4 *)(param_3 + 0x39f4) = 0;
  pfVar5 = param_4;
  for (iVar11 = 1; iVar7 = *(int *)(param_3 + 0x32e4), iVar11 < param_5 + -1; iVar11 = iVar11 + 1) {
    fVar14 = pfVar5[1];
    fVar13 = *pfVar5;
    bVar2 = (byte)(((uint)(fVar14 == fVar13) << 0x1e) >> 0x18);
    cVar12 = -((char)((byte)(((uint)(fVar14 < fVar13) << 0x1f) >> 0x18) | bVar2) >> 7);
    if ((bool)(bVar2 >> 6) || (bool)cVar12 != (NAN(fVar14) || NAN(fVar13))) {
      if ((cVar12 != '\0') && ((int)((uint)(fVar14 < pfVar5[2]) << 0x1f) < 0)) {
        iVar4 = param_3 + iVar7 * 4;
        *(int *)(iVar4 + 0x2bdc) = iVar11;
        *(float *)(iVar4 + 0x2efc) = pfVar5[1];
        *(undefined1 *)(param_3 + iVar7 + 0x321c) = 0x76;
        goto LAB_0cadd5d8;
      }
    }
    else {
      fVar13 = pfVar5[2];
      if (fVar14 != fVar13 && fVar14 < fVar13 == (NAN(fVar14) || NAN(fVar13))) {
        iVar4 = param_3 + iVar7 * 4;
        *(int *)(iVar4 + 0x2bdc) = iVar11;
        *(float *)(iVar4 + 0x2efc) = pfVar5[1];
        *(undefined1 *)(param_3 + iVar7 + 0x321c) = 0x70;
LAB_0cadd5d8:
        *(int *)(param_3 + 0x32e4) = iVar7 + 1;
      }
    }
    pfVar5 = pfVar5 + 1;
  }
  iVar11 = 1;
  do {
    iVar7 = *(int *)(param_3 + 0x32e4);
    if (iVar7 <= iVar11) {
      if (iVar7 < 2) {
        iVar11 = 0;
      }
      else {
        puVar8 = (undefined4 *)(param_3 + 0x2bdc);
        pcVar9 = (char *)(param_3 + 0x321c);
        do {
          pcVar3 = pcVar9 + 1;
          if ((*pcVar9 == 'p') && (*pcVar3 == 'v')) {
            fVar14 = (float)puVar8[200];
            fVar15 = (float)puVar8[0xc9];
            fVar13 = fVar14 - fVar15;
            if (fVar13 != param_1 && fVar13 < param_1 == (NAN(fVar13) || NAN(param_1))) {
              iVar11 = *(int *)(param_3 + 0x39f4);
              iVar4 = param_3 + iVar11 * 4;
              *(undefined4 *)(iVar4 + 0x32ec) = *puVar8;
              *(float *)(iVar4 + 0x360c) = fVar14;
              *(undefined1 *)(param_3 + iVar11 + 0x392c) = 0x70;
              *(undefined4 *)(iVar4 + 0x32f0) = puVar8[1];
              *(float *)(iVar4 + 0x3610) = fVar15;
              *(undefined1 *)(param_3 + iVar11 + 0x392d) = 0x76;
              *(int *)(param_3 + 0x39f4) = iVar11 + 2;
            }
          }
          puVar8 = puVar8 + 1;
          pcVar9 = pcVar3;
        } while (pcVar3 != (char *)(param_3 + 0x321b + iVar7));
        iVar11 = 0;
        pcVar9 = (char *)(param_3 + 0x392b);
        pfVar5 = (float *)(param_3 + 0x360c);
        while ((int)(pcVar9 + (-0x392b - param_3)) < *(int *)(param_3 + 0x39f4)) {
          pcVar9 = pcVar9 + 1;
          if ((*pcVar9 == 'p') &&
             (fVar13 = *pfVar5,
             fVar13 != param_2 && fVar13 < param_2 == (NAN(fVar13) || NAN(param_2)))) {
            iVar11 = iVar11 + 1;
          }
          pfVar5 = pfVar5 + 1;
        }
      }
      return iVar11;
    }
    cVar12 = *(char *)(param_3 + iVar11 + 0x321b);
    if (cVar12 == *(char *)(param_3 + iVar11 + 0x321c)) {
      iVar7 = param_3 + iVar11 * 4;
      iVar4 = *(int *)(iVar7 + 0x2bd8);
      iVar7 = *(int *)(iVar7 + 0x2bdc);
      if (1 < iVar7 - iVar4) {
        iVar4 = iVar4 + 1;
        if (cVar12 == 'p') {
          iVar6 = -1;
          fVar13 = 81.0;
          pfVar5 = param_4 + iVar4;
          for (; iVar4 < iVar7; iVar4 = iVar4 + 1) {
            fVar14 = *pfVar5;
            pfVar5 = pfVar5 + 1;
            iVar1 = (uint)(fVar14 < fVar13) << 0x1f;
            if (-1 < iVar1) {
              fVar14 = fVar13;
            }
            fVar13 = fVar14;
            if (iVar1 < 0) {
              iVar6 = iVar4;
            }
          }
          if (iVar6 != -1) {
            uVar10 = 0x76;
LAB_0cadd656:
            FUN_0cadd176(param_3 + 0x2bdc,iVar11,iVar6,uVar10);
          }
        }
        else if (cVar12 == 'v') {
          iVar6 = -1;
          fVar13 = -81.0;
          pfVar5 = param_4 + iVar4;
          for (; iVar4 < iVar7; iVar4 = iVar4 + 1) {
            fVar14 = *pfVar5;
            pfVar5 = pfVar5 + 1;
            if (fVar14 != fVar13 && fVar14 < fVar13 == (NAN(fVar14) || NAN(fVar13))) {
              iVar6 = iVar4;
              fVar13 = fVar14;
            }
          }
          if (iVar6 != -1) {
            uVar10 = 0x70;
            goto LAB_0cadd656;
          }
        }
      }
      iVar11 = iVar11 + 1;
    }
    iVar11 = iVar11 + 1;
  } while( true );
}


