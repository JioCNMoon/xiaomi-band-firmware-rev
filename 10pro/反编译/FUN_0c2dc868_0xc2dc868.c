// FUN_0c2dc868 @ 0xc2dc868  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c2dc868(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  char in_ZR;
  bool bVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  if (((in_ZR == '\0') &&
      (iVar3 = FUN_0c2dc664(*(undefined4 *)(unaff_r6 + 0x10),*(undefined4 *)(unaff_r7 + 0x54)),
      iVar3 != 0)) &&
     (iVar3 = FUN_0c2dc664(*(undefined4 *)(unaff_r6 + 0x14),*(undefined4 *)(unaff_r7 + 0x58)),
     iVar3 != 0)) {
    puVar7 = (undefined4 *)(unaff_r6 + 0x18);
    puVar9 = (undefined4 *)(unaff_r7 + 0x5c);
    puVar8 = (undefined4 *)(unaff_r6 + 0x28);
    do {
      uVar11 = *puVar7;
      puVar7 = puVar7 + 1;
      uVar12 = *puVar9;
      puVar9 = puVar9 + 1;
      iVar3 = FUN_0c2dc664(uVar11,uVar12);
      if (puVar8 == puVar7) {
        if (iVar3 != 0) {
          puVar7 = (undefined4 *)(unaff_r7 + 0x6c);
          goto LAB_0c2dc93e;
        }
        break;
      }
    } while (iVar3 != 0);
  }
  goto LAB_0c2dc840;
  while (iVar3 != 0) {
LAB_0c2dc93e:
    uVar11 = *puVar8;
    puVar8 = puVar8 + 1;
    uVar12 = *puVar7;
    puVar7 = puVar7 + 1;
    iVar3 = FUN_0c2dc664(uVar11,uVar12);
    if (puVar8 == (undefined4 *)(unaff_r6 + 0x38)) {
      if (iVar3 != 0) {
        puVar7 = (undefined4 *)(unaff_r7 + 0x7c);
        goto LAB_0c2dc964;
      }
      break;
    }
  }
  goto LAB_0c2dc840;
LAB_0c2dca7c:
  do {
    fVar15 = *(float *)(unaff_r5 + 0x60);
    uVar11 = *(undefined4 *)(unaff_r4 + 100);
    uVar12 = *(undefined4 *)(unaff_r4 + 0x68);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x6c);
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 0x60);
    *(undefined4 *)(unaff_r7 + 8) = uVar11;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar12;
    *(undefined4 *)(unaff_r7 + 0x10) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r4 + 0x70);
    fVar17 = *(float *)(unaff_r4 + 100);
    fVar14 = *(float *)(unaff_r4 + 0x6c);
    fVar13 = *(float *)(unaff_r4 + 0x70);
    fVar18 = *(float *)(unaff_r5 + 100);
    fVar16 = *(float *)(unaff_r5 + 0x6c);
    sVar2 = *(short *)(unaff_r6 + iVar3 * 0x14 + 0x68);
    sVar1 = *(short *)(unaff_r7 + 0xc);
    uVar6 = uVar4;
    if (NAN(fVar15)) {
      if (!NAN(*(float *)(unaff_r4 + 0x60))) goto LAB_0c2dcace;
      if (NAN(fVar18)) {
        if (NAN(fVar17)) {
          if (NAN(fVar16)) {
            if (NAN(fVar14)) {
              fVar17 = *(float *)(unaff_r5 + 0x70);
              if (NAN(fVar17)) {
                if (NAN(fVar13)) {
                  uVar6 = (uint)(sVar2 == sVar1);
                  goto LAB_0c2dcc04;
                }
              }
              else if (sVar2 == sVar1) goto LAB_0c2dcbf6;
            }
          }
          else if (sVar2 == sVar1) goto LAB_0c2dcbdc;
          goto LAB_0c2dc840;
        }
      }
      else if (sVar2 == sVar1) goto LAB_0c2dcbc8;
LAB_0c2dcada:
      if (((!NAN(fVar16)) || (!NAN(fVar14))) ||
         ((!NAN(*(float *)(unaff_r5 + 0x70)) || (!NAN(fVar13))))) goto LAB_0c2dc840;
      break;
    }
    if ((sVar2 != sVar1) || (*(float *)(unaff_r4 + 0x60) != fVar15)) {
LAB_0c2dcace:
      if ((!NAN(fVar18)) || (!NAN(fVar17))) goto LAB_0c2dcada;
      if ((((!NAN(fVar16)) || (!NAN(fVar14))) || (!NAN(*(float *)(unaff_r5 + 0x70)))) ||
         (!NAN(fVar13))) goto LAB_0c2dc840;
      if (iVar3 == 7) {
        uVar6 = 0;
LAB_0c2dc8f0:
        fVar13 = *(float *)(unaff_r6 + 0x100);
        fVar17 = *(float *)(unaff_r6 + 0x104);
        if (NAN(fVar13)) goto LAB_0c2dcb26;
        if (uVar6 == 0) goto LAB_0c2dc844;
LAB_0c2dc908:
        if (*(float *)(unaff_r7 + 0x144) != fVar13) goto LAB_0c2dc844;
        if (!NAN(fVar17)) goto LAB_0c2dcb4a;
        goto LAB_0c2dc922;
      }
      break;
    }
    if (NAN(fVar18)) {
      if (!NAN(fVar17)) goto LAB_0c2dcada;
      if (!NAN(fVar16)) goto LAB_0c2dcbdc;
      if (NAN(fVar14)) {
        fVar17 = *(float *)(unaff_r5 + 0x70);
        if (!NAN(fVar17)) goto LAB_0c2dcbf6;
        if (NAN(fVar13)) {
          if (iVar3 != 7) goto LAB_0c2dcc50;
          goto LAB_0c2dc8f0;
        }
      }
      goto LAB_0c2dc840;
    }
LAB_0c2dcbc8:
    if (fVar18 != fVar17) goto LAB_0c2dcada;
    if (NAN(fVar16)) {
      if (!NAN(fVar14)) goto LAB_0c2dc840;
    }
    else {
LAB_0c2dcbdc:
      if (fVar14 != fVar16) goto LAB_0c2dc840;
    }
    fVar17 = *(float *)(unaff_r5 + 0x70);
    if (NAN(fVar17)) {
      if (!NAN(fVar13)) goto LAB_0c2dc840;
      if (iVar3 == 7) {
        fVar13 = *(float *)(unaff_r6 + 0x100);
        fVar17 = *(float *)(unaff_r6 + 0x104);
        if (!NAN(fVar13)) goto LAB_0c2dc908;
        goto LAB_0c2dcb26;
      }
LAB_0c2dcc50:
      iVar3 = iVar3 + 1;
      unaff_r4 = unaff_r4 + 0x14;
      unaff_r5 = unaff_r5 + 0x14;
      goto LAB_0c2dca7c;
    }
LAB_0c2dcbf6:
    if (fVar13 == fVar17) {
      uVar6 = 1;
    }
    else {
      uVar6 = 0;
    }
LAB_0c2dcc04:
    iVar3 = iVar3 + 1;
    if (iVar3 == 8) goto LAB_0c2dc8f0;
    unaff_r4 = unaff_r4 + 0x14;
    unaff_r5 = unaff_r5 + 0x14;
  } while (uVar6 != 0);
  if (!NAN(*(float *)(unaff_r6 + 0x100))) goto LAB_0c2dc840;
  fVar17 = *(float *)(unaff_r6 + 0x104);
  uVar6 = 0;
LAB_0c2dcb26:
  if (!NAN(*(float *)(unaff_r7 + 0x144))) goto LAB_0c2dc844;
  uVar4 = uVar6;
  if (!NAN(fVar17)) {
    if (uVar6 == 0) {
      return 0;
    }
LAB_0c2dcb4a:
    return (uint)(*(float *)(unaff_r7 + 0x148) == fVar17);
  }
  goto LAB_0c2dc922;
  while (uVar4 != 0) {
LAB_0c2dc964:
    uVar11 = *puVar8;
    puVar8 = puVar8 + 1;
    uVar12 = *puVar7;
    puVar7 = puVar7 + 1;
    uVar4 = FUN_0c2dc664(uVar11,uVar12);
    if (puVar8 == (undefined4 *)(unaff_r6 + 0x48)) {
      if (uVar4 == 0) break;
      if (((((*(byte *)(unaff_r6 + 0x48) ^ *(byte *)(unaff_r7 + 0x8c)) & 3) != 0) ||
          (((uint)*(byte *)(unaff_r7 + 0x8c) << 0x1b) >> 0x1f !=
           ((uint)*(byte *)(unaff_r6 + 0x48) << 0x1b) >> 0x1f)) ||
         ((*(char *)(unaff_r6 + 0x58) != *(char *)(unaff_r7 + 0x9c) ||
          (*(int *)(unaff_r6 + 0x5c) != *(int *)(unaff_r7 + 0xa0))))) break;
      fVar13 = *(float *)(unaff_r6 + 0x108);
      *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x14c);
      *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x150);
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x154);
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x158);
      if ((NAN(fVar13)) && (NAN(*(float *)(unaff_r7 + 0x14c)))) {
        bVar10 = *(short *)(unaff_r6 + 0x110) == *(short *)(unaff_r7 + 0xc);
      }
      else if (*(short *)(unaff_r6 + 0x110) == *(short *)(unaff_r7 + 0xc)) {
        bVar10 = fVar13 == *(float *)(unaff_r7 + 0x14c);
      }
      else {
        bVar10 = false;
      }
      if ((NAN(*(float *)(unaff_r6 + 0x10c))) && (NAN(*(float *)(unaff_r7 + 0x150)))) {
LAB_0c2dca1e:
        fVar13 = *(float *)(unaff_r6 + 0x114);
        if (NAN(fVar13)) goto LAB_0c2dcb96;
LAB_0c2dca2e:
        if (!bVar10) break;
        if (*(float *)(unaff_r7 + 0x158) == fVar13) {
          bVar10 = true;
        }
        else {
          bVar10 = false;
        }
      }
      else {
        if (bVar10) {
          if (*(float *)(unaff_r6 + 0x10c) == *(float *)(unaff_r7 + 0x150)) {
            bVar10 = true;
          }
          else {
            bVar10 = false;
          }
          goto LAB_0c2dca1e;
        }
        fVar13 = *(float *)(unaff_r6 + 0x114);
        if (!NAN(fVar13)) break;
LAB_0c2dcb96:
        if (!NAN(*(float *)(unaff_r7 + 0x158))) goto LAB_0c2dca2e;
      }
      if (NAN(*(float *)(unaff_r6 + 0x118))) {
        if ((!NAN(*(float *)(unaff_r7 + 0x15c))) || (!bVar10)) break;
      }
      else if ((!bVar10) || (*(float *)(unaff_r7 + 0x15c) != *(float *)(unaff_r6 + 0x118))) break;
      if ((*(float *)(unaff_r6 + 0x50) == *(float *)(unaff_r7 + 0x94)) ||
         ((NAN(*(float *)(unaff_r6 + 0x50)) && (NAN(*(float *)(unaff_r7 + 0x94)))))) {
        iVar3 = 0;
        goto LAB_0c2dca7c;
      }
      break;
    }
  }
LAB_0c2dc840:
  fVar17 = *(float *)(unaff_r6 + 0x104);
LAB_0c2dc844:
  if (NAN(fVar17)) {
    uVar4 = 0;
LAB_0c2dc922:
    if (NAN(*(float *)(unaff_r7 + 0x148))) {
      return uVar4;
    }
  }
  return 0;
}


