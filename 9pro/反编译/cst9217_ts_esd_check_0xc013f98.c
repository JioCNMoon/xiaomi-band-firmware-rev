// cst9217_ts_esd_check @ 0xc013f98  (thumb)

void cst9217_ts_esd_check
               (int *param_1,short *param_2,int *param_3,int param_4,int param_5,short *param_6,
               undefined4 param_7,uint param_8)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  int iVar10;
  short *psVar11;
  int iVar12;
  short *psVar13;
  short *psVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  short sVar22;
  uint uVar23;
  undefined2 *puVar24;
  short sVar25;
  short *psVar26;
  short sVar27;
  int *piVar28;
  short sVar29;
  int *piVar30;
  int *piStack_78;
  short *psStack_74;
  int *piStack_70;
  int iStack_6c;
  int iStack_68;
  short *psStack_64;
  undefined4 *puVar21;
  
  iVar12 = (param_8 & 1) + param_5 * 2;
  psVar14 = (short *)(param_8 + (param_8 & 1));
  uVar15 = param_8 + iVar12;
  uVar23 = uVar15 & 1;
  iVar16 = uVar15 + uVar23;
  iVar17 = param_5 + param_4;
  if (param_5 < 1) {
    iVar10 = 0;
  }
  else {
    psVar26 = param_2 + param_5;
    psVar5 = psVar14 + -1;
    do {
      psVar26 = psVar26 + -1;
      psVar5 = psVar5 + 1;
      *psVar5 = *psVar26;
    } while (psVar26 != param_2);
    psVar26 = param_6 + param_5;
    psVar5 = (short *)(iVar16 + -2);
    do {
      psVar26 = psVar26 + -1;
      psVar5 = psVar5 + 1;
      *psVar5 = -*psVar26;
      iVar10 = param_5;
    } while (psVar26 != param_6);
  }
  if (iVar10 < iVar17) {
    uVar15 = iVar17 - iVar10;
    if (2 < (uint)((iVar17 + -1) - iVar10)) {
      puVar19 = (undefined4 *)(param_8 + iVar12 + uVar23 + iVar10 * 2);
      puVar20 = puVar19;
      do {
        puVar21 = puVar20 + 1;
        *puVar20 = 0;
        puVar20 = puVar21;
      } while (puVar21 != puVar19 + (uVar15 >> 1));
      iVar10 = iVar10 + (uVar15 & 0xfffffffe);
      if ((uVar15 & 0xfffffffe) == uVar15) goto LAB_0c014054;
    }
    *(undefined2 *)(iVar16 + iVar10 * 2) = 0;
    if (iVar10 + 1 < iVar17) {
      iVar12 = iVar10 * 2 + iVar16;
      *(undefined2 *)(iVar12 + 2) = 0;
      if (iVar10 + 2 < iVar17) {
        *(undefined2 *)(iVar12 + 4) = 0;
      }
    }
  }
LAB_0c014054:
  if (param_4 < 4) {
    iVar12 = 0;
  }
  else {
    uVar15 = param_5 - 4U >> 2;
    uVar23 = param_4 - 4U >> 2;
    iVar17 = uVar15 + 1;
    psStack_74 = (short *)(iVar16 + 6);
    iVar12 = iVar17 * 4;
    psVar26 = (short *)(iVar16 + param_5 * 2);
    piStack_78 = param_3;
    piStack_70 = param_1;
    do {
      psStack_64 = psStack_74;
      iVar10 = piStack_70[1];
      iVar6 = piStack_70[2];
      sVar22 = psStack_74[-3];
      sVar25 = psStack_74[-2];
      sVar27 = psStack_74[-1];
      iVar7 = *piStack_70;
      iVar18 = piStack_70[3];
      if (param_5 < 4) {
        sVar29 = 0;
        iVar8 = 0;
        iStack_6c = 1;
        iStack_68 = 2;
        psVar5 = psStack_74;
        psStack_74 = psVar14;
      }
      else {
        psVar11 = psVar14 + 4;
        psVar5 = psStack_74;
        do {
          sVar1 = psVar11[-4];
          psVar13 = psVar11 + 4;
          iVar8 = (int)sVar25;
          sVar2 = psVar11[-3];
          sVar3 = psVar11[-2];
          sVar4 = psVar11[-1];
          sVar29 = *psVar5;
          iVar7 = (int)sVar4 * (int)sVar29 +
                  (int)sVar3 * (int)sVar27 +
                  (int)sVar2 * (int)sVar25 + (int)sVar1 * (int)sVar22 + iVar7;
          sVar22 = psVar5[1];
          sVar25 = psVar5[2];
          iVar10 = (int)sVar4 * (int)sVar22 +
                   (int)sVar3 * (int)sVar29 + (int)sVar2 * (int)sVar27 + sVar1 * iVar8 + iVar10;
          iVar6 = (int)sVar4 * (int)sVar25 +
                  (int)sVar3 * (int)sVar22 +
                  (int)sVar2 * (int)sVar29 + (int)sVar1 * (int)sVar27 + iVar6;
          sVar27 = psVar5[3];
          iVar18 = (int)sVar4 * (int)sVar27 +
                   (int)sVar3 * (int)sVar25 +
                   (int)sVar2 * (int)sVar22 + (int)sVar1 * (int)sVar29 + iVar18;
          psVar11 = psVar13;
          psVar5 = psVar5 + 4;
        } while (psVar13 != psVar14 + uVar15 * 4 + 8);
        psVar5 = psStack_74 + iVar17 * 4;
        iVar8 = iVar12;
        psStack_74 = psVar14 + iVar17 * 4;
        iStack_6c = iVar12 + 1;
        iStack_68 = iVar12 + 2;
      }
      psStack_64 = psStack_64 + 4;
      psVar11 = psVar5;
      if (iVar8 < param_5) {
        psVar11 = psVar5 + 1;
        sVar29 = *psVar5;
        sVar1 = *psStack_74;
        iVar7 = (int)sVar1 * (int)sVar22 + iVar7;
        iVar10 = (int)sVar1 * (int)sVar25 + iVar10;
        iVar6 = (int)sVar1 * (int)sVar27 + iVar6;
        iVar18 = (int)sVar1 * (int)sVar29 + iVar18;
        psStack_74 = psStack_74 + 1;
      }
      psVar5 = psVar11;
      if (iStack_6c < param_5) {
        psVar5 = psVar11 + 1;
        sVar22 = *psVar11;
        sVar1 = *psStack_74;
        iVar7 = (int)sVar1 * (int)sVar25 + iVar7;
        iVar10 = (int)sVar1 * (int)sVar27 + iVar10;
        iVar6 = (int)sVar1 * (int)sVar29 + iVar6;
        iVar18 = (int)sVar1 * (int)sVar22 + iVar18;
        psStack_74 = psStack_74 + 1;
      }
      if (iStack_68 < param_5) {
        sVar25 = *psStack_74;
        iVar7 = (int)sVar25 * (int)sVar27 + iVar7;
        iVar10 = (int)sVar25 * (int)sVar29 + iVar10;
        iVar6 = (int)sVar25 * (int)sVar22 + iVar6;
        iVar18 = (int)sVar25 * (int)*psVar5 + iVar18;
      }
      iVar8 = iVar7 + 0x800 >> 0xc;
      if (iVar7 + 0x800 < 0x8000000) {
        if (iVar8 < -0x7fff) {
          sVar25 = 0x7fff;
        }
        else {
          sVar25 = -(short)iVar8;
        }
      }
      else {
        sVar25 = -0x7fff;
      }
      *psVar26 = sVar25;
      *piStack_78 = iVar7;
      iVar10 = (int)*psVar26 * (int)*param_2 + iVar10;
      iVar8 = iVar10 + 0x800;
      iVar7 = iVar8 >> 0xc;
      if (iVar8 < 0x8000000) {
        if (iVar7 < -0x7fff) {
          sVar25 = 0x7fff;
        }
        else {
          sVar25 = -(short)iVar7;
        }
      }
      else {
        sVar25 = -0x7fff;
      }
      psVar26[1] = sVar25;
      piStack_78[1] = iVar10;
      iVar6 = (int)*psVar26 * (int)param_2[1] + (int)psVar26[1] * (int)*param_2 + iVar6;
      iVar7 = iVar6 + 0x800;
      iVar10 = iVar7 >> 0xc;
      if (iVar7 < 0x8000000) {
        if (iVar10 < -0x7fff) {
          sVar25 = 0x7fff;
        }
        else {
          sVar25 = -(short)iVar10;
        }
      }
      else {
        sVar25 = -0x7fff;
      }
      psVar26[2] = sVar25;
      piStack_78[2] = iVar6;
      iVar7 = (int)*psVar26 * (int)param_2[2] +
              (int)psVar26[1] * (int)param_2[1] + (int)psVar26[2] * (int)*param_2 + iVar18;
      iVar6 = iVar7 + 0x800;
      iVar10 = iVar6 >> 0xc;
      if (iVar6 < 0x8000000) {
        if (iVar10 < -0x7fff) {
          sVar25 = 0x7fff;
        }
        else {
          sVar25 = -(short)iVar10;
        }
      }
      else {
        sVar25 = -0x7fff;
      }
      psVar26[3] = sVar25;
      piStack_70 = piStack_70 + 4;
      piStack_78[3] = iVar7;
      piStack_78 = piStack_78 + 4;
      psVar26 = psVar26 + 4;
      psStack_74 = psStack_64;
    } while (psStack_64 != (short *)(iVar16 + uVar23 * 8 + 0xe));
    iVar12 = (uVar23 + 1) * 4;
  }
  if (iVar12 < param_4) {
    puVar24 = (undefined2 *)(iVar16 + (param_5 + iVar12) * 2);
    piVar28 = param_1 + iVar12;
    piVar30 = param_3 + iVar12;
    do {
      iVar16 = *piVar28;
      if (0 < param_5) {
        psVar26 = psVar14 + -1;
        psVar5 = (short *)(~(param_5 << 1 ^ 1U) + (int)puVar24);
        do {
          psVar26 = psVar26 + 1;
          psVar5 = psVar5 + 1;
          iVar16 = iVar16 - (int)*psVar26 * (int)*psVar5;
        } while (psVar14 + param_5 + -1 != psVar26);
      }
      iVar17 = iVar16 + 0x800 >> 0xc;
      if (iVar16 + 0x800 < 0x8000000) {
        if (iVar17 < -0x7fff) {
          uVar9 = 0x8001;
        }
        else {
          uVar9 = (undefined2)iVar17;
        }
      }
      else {
        uVar9 = 0x7fff;
      }
      *puVar24 = uVar9;
      iVar12 = iVar12 + 1;
      *piVar30 = iVar16;
      puVar24 = puVar24 + 1;
      piVar28 = piVar28 + 1;
      piVar30 = piVar30 + 1;
    } while (param_4 != iVar12);
  }
  if (0 < param_5) {
    param_3 = param_3 + param_4;
    param_6 = param_6 + -1;
    psVar14 = param_6 + param_5;
    do {
      param_3 = param_3 + -1;
      param_6 = param_6 + 1;
      *param_6 = (short)*param_3;
    } while (psVar14 != param_6);
  }
  return;
}


