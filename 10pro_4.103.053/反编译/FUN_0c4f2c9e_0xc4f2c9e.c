// FUN_0c4f2c9e @ 0xc4f2c9e  (thumb)

void FUN_0c4f2c9e(int param_1)

{
  code *pcVar1;
  ushort uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int unaff_r5;
  int iVar12;
  ushort *puVar13;
  int *unaff_r7;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int unaff_r10;
  int unaff_r11;
  uint uVar19;
  uint uVar20;
  int iVar21;
  undefined8 uVar22;
  
  iVar15 = *(int *)(param_1 + 4) + 0x70;
  uVar3 = func_0x0c5975d8();
  if (uVar3 < 0xb) {
    *(char *)(unaff_r7 + 3) = (char)(uVar3 << 1);
    iVar8 = (int)unaff_r7 + 0xd;
    if (uVar3 != 0) goto LAB_0c4f2dc8;
  }
  else {
    uVar5 = uVar3 + 0x10 & 0xfffffff0;
    iVar8 = FUN_0c9c1e5c(uVar5);
    unaff_r7[3] = uVar5 | 1;
    unaff_r7[4] = uVar3;
    unaff_r7[5] = iVar8;
LAB_0c4f2dc8:
    iVar8 = func_0x0c595e30(iVar8);
  }
  *(undefined1 *)(iVar8 + uVar3) = 0;
  piVar4 = (int *)FUN_0c5157d4(iVar15,unaff_r7 + 3,0,iVar8,param_1);
  if ((int)((uint)*(byte *)(unaff_r7 + 3) << 0x1f) < 0) {
    FUN_0c9c1eac(unaff_r7[5],unaff_r7[3] & 0xfffffffe);
  }
  if (piVar4 != (int *)0x0) {
    iVar15 = unaff_r7[7];
    iVar8 = unaff_r7[8];
    iVar12 = unaff_r7[9];
    iVar14 = unaff_r7[10];
    iVar16 = unaff_r7[0xb];
    iVar18 = unaff_r7[0xc];
    unaff_r7[0xd] = unaff_r7[0xd];
    unaff_r7[0xc] = unaff_r11;
    unaff_r7[0xb] = unaff_r10;
    unaff_r7[10] = iVar18;
    unaff_r7[9] = iVar16;
    unaff_r7[8] = iVar14;
    unaff_r7[7] = iVar12;
    unaff_r7[6] = iVar8;
    piVar9 = unaff_r7 + 5;
    *piVar9 = iVar15;
    puVar6 = (ushort *)(uint)*(ushort *)(unaff_r5 + 0xe);
    unaff_r7[3] = unaff_r5 + 8;
    if (puVar6 == (ushort *)0x0) {
      return;
    }
    uVar3 = (uint)*(ushort *)((int)piVar4 + 6);
    puVar13 = *(ushort **)(unaff_r5 + 8);
    if (uVar3 != 0) {
      if (puVar13 != (ushort *)0x0) {
        uVar5 = 0;
        uVar19 = (uint)*puVar13;
        iVar8 = *piVar4;
        uVar17 = uVar19 & 0xfff | (uint)puVar13[1] << 0x10;
        iVar15 = uVar3 - 1;
        do {
          while( true ) {
            uVar10 = (int)(iVar15 + uVar5) / 2;
            uVar7 = *(ushort *)(iVar8 + uVar10 * 8) & 0xfff |
                    (uint)*(ushort *)(iVar8 + uVar10 * 8 + 2) << 0x10;
            if (uVar17 == uVar7) goto LAB_0c5150ae;
            if (uVar17 <= uVar7) break;
            uVar5 = uVar10 + 1;
            if (iVar15 < (int)uVar5) goto LAB_0c5150ac;
          }
          iVar15 = uVar10 - 1;
        } while ((int)uVar5 <= iVar15);
LAB_0c5150ac:
        uVar10 = ~uVar5;
LAB_0c5150ae:
        if ((int)uVar10 < 0) {
          FUN_0c514eb4(piVar4,~uVar10 & 0xffff,puVar13);
          uVar10 = -uVar10;
        }
        else {
          if (uVar3 <= uVar10) {
LAB_0c515312:
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc515316);
            (*pcVar1)();
          }
          iVar15 = iVar8 + uVar10 * 8;
          if (((int)(uint)*(ushort *)(iVar8 + uVar10 * 8) >> 0xc == 5) &&
             (piVar11 = *(int **)(iVar15 + 4), piVar11 != (int *)0x0)) {
            if (*piVar11 == 0) {
LAB_0c5152e8:
              unaff_r7[-3] = 0x2cd054b0;
              unaff_r7[-2] = 0x2cc1f4c8;
              unaff_r7[-5] = 0x2cc1f508;
              unaff_r7[-4] = 0x2cc1f4dc;
              unaff_r7[-6] = 0x60;
              FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0);
              FUN_0ca3dfe4(0x2cc1f544,0x60,0);
              goto LAB_0c515312;
            }
            iVar12 = *piVar11 + -1;
            *piVar11 = iVar12;
            if (iVar12 < 1) {
              FUN_0ca57f88();
              *(undefined4 *)(iVar15 + 4) = 0;
            }
            uVar19 = (uint)*puVar13;
          }
          if (((int)uVar19 >> 0xc == 5) && (piVar11 = *(int **)(puVar13 + 2), piVar11 != (int *)0x0)
             ) {
            if (piVar11 == (int *)0xbebebebe) {
              unaff_r7[-6] = 0xf2;
              FUN_0ca4ef40(3,0,0x2cc27aec,0x2cc233f8);
              piVar11 = *(int **)(puVar13 + 2);
            }
            *piVar11 = *piVar11 + 1;
          }
          *(undefined4 *)(iVar15 + 4) = *(undefined4 *)(puVar13 + 2);
          *(ushort *)(iVar8 + uVar10 * 8) = *puVar13;
        }
        uVar3 = (uint)*(ushort *)((int)piVar4 + 6);
        uVar5 = (uint)*(ushort *)(unaff_r7[3] + 6);
        if ((int)uVar10 < (int)uVar3) {
          uVar17 = 1;
          unaff_r7[2] = (int)piVar4;
          do {
            while( true ) {
              if ((int)uVar5 <= (int)uVar17) {
                return;
              }
              if (uVar10 < uVar3) break;
LAB_0c515100:
              uVar10 = uVar10 + 1;
              if ((int)uVar3 <= (int)uVar10) goto LAB_0c515182;
            }
            iVar15 = *(int *)unaff_r7[2];
            iVar8 = iVar15 + uVar10 * 8;
            if (uVar5 <= uVar17) goto LAB_0c515100;
            iVar14 = *(int *)unaff_r7[3];
            *unaff_r7 = uVar17 * 8;
            iVar12 = iVar14 + uVar17 * 8;
            if ((iVar8 == 0) || (iVar12 == 0)) goto LAB_0c515100;
            uVar2 = *(ushort *)(iVar8 + 2);
            unaff_r7[1] = (uint)*(ushort *)(iVar15 + uVar10 * 8);
            uVar19 = (uint)*(ushort *)(iVar14 + uVar17 * 8);
            uVar7 = unaff_r7[1] & 0xfffU | (uint)uVar2 << 0x10;
            uVar20 = uVar19 & 0xfff | (uint)*(ushort *)(iVar12 + 2) << 0x10;
            if (uVar20 == uVar7) {
              if ((unaff_r7[1] >> 0xc == 5) && (piVar4 = *(int **)(iVar8 + 4), piVar4 != (int *)0x0)
                 ) {
                if (*piVar4 == 0) goto LAB_0c5152e8;
                iVar16 = *piVar4 + -1;
                *piVar4 = iVar16;
                if (iVar16 < 1) {
                  FUN_0ca57f88();
                  *(undefined4 *)(iVar8 + 4) = 0;
                }
                uVar19 = (uint)*(ushort *)(iVar14 + *unaff_r7);
              }
              if (((int)uVar19 >> 0xc == 5) &&
                 (piVar4 = *(int **)(iVar12 + 4), piVar4 != (int *)0x0)) {
                if (piVar4 == (int *)0xbebebebe) {
                  unaff_r7[-6] = 0xf2;
                  FUN_0ca4ef40(3,0,0x2cc27aec,0x2cc233f8);
                  piVar4 = *(int **)(iVar12 + 4);
                }
                *piVar4 = *piVar4 + 1;
              }
              iVar16 = unaff_r7[3];
              *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar12 + 4);
              uVar17 = uVar17 + 1;
              *(undefined2 *)(iVar15 + uVar10 * 8) = *(undefined2 *)(iVar14 + *unaff_r7);
              uVar5 = (uint)*(ushort *)(iVar16 + 6);
              uVar3 = (uint)*(ushort *)(unaff_r7[2] + 6);
              goto LAB_0c515100;
            }
            if (uVar7 <= uVar20) goto LAB_0c515100;
            iVar15 = unaff_r7[2];
            FUN_0c514eb4(iVar15,uVar10 & 0xffff,iVar12);
            uVar3 = (uint)*(ushort *)(iVar15 + 6);
            uVar10 = uVar10 + 1;
            uVar5 = (uint)*(ushort *)(unaff_r7[3] + 6);
            uVar17 = uVar17 + 1;
          } while ((int)uVar10 < (int)uVar3);
LAB_0c515182:
          piVar4 = (int *)unaff_r7[2];
          if ((int)uVar5 <= (int)uVar17) {
            return;
          }
          puVar6 = (ushort *)(uVar5 - uVar17 & 0xffff);
          if (puVar6 == (ushort *)0x0) {
            return;
          }
          puVar13 = (ushort *)(*(int *)unaff_r7[3] + uVar17 * 8);
        }
        else {
          if (uVar5 < 2) {
            return;
          }
          puVar13 = (ushort *)(*(int *)unaff_r7[3] + 8);
          puVar6 = (ushort *)(uVar5 - 1 & 0xffff);
        }
        iVar15 = *piVar9;
        iVar8 = unaff_r7[6];
        iVar12 = unaff_r7[7];
        iVar14 = unaff_r7[8];
        iVar16 = unaff_r7[9];
        iVar18 = unaff_r7[10];
        iVar21 = unaff_r7[0xd];
        goto FUN_0c514acc;
      }
      unaff_r7[-3] = 0x2cd054b0;
      unaff_r7[-2] = 0x2cc27c90;
      unaff_r7[-5] = 0x2cc27ce8;
      unaff_r7[-4] = 0x2cc27ca8;
      unaff_r7[-6] = 0xc5;
      FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc27c88);
      puVar6 = puVar13;
      piVar4 = (int *)FUN_0ca3dfe4(0x2cc27c18,0xc5);
    }
    iVar15 = *piVar9;
    iVar8 = unaff_r7[6];
    iVar12 = unaff_r7[7];
    iVar14 = unaff_r7[8];
    iVar16 = unaff_r7[9];
    iVar18 = unaff_r7[10];
    iVar21 = unaff_r7[0xd];
FUN_0c514acc:
    unaff_r7[0xd] = iVar21;
    unaff_r7[0xc] = iVar18;
    unaff_r7[0xb] = iVar16;
    unaff_r7[10] = iVar14;
    unaff_r7[9] = iVar12;
    unaff_r7[8] = iVar8;
    unaff_r7[7] = iVar15;
    uVar3 = (uint)*(ushort *)((int)piVar4 + 6);
    if ((int)(uint)*(ushort *)(piVar4 + 1) < (int)(uVar3 + (int)puVar6)) {
      uVar22 = FUN_0ca9d338();
      FUN_0ca9d40c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3ff80000);
      uVar2 = FUN_0ca9d9bc();
      uVar5 = uVar3 + (int)puVar6 & 0xffff;
      uVar3 = (uint)uVar2;
      if (uVar2 < uVar5) {
        uVar3 = uVar5;
      }
      *(short *)(piVar4 + 1) = (short)uVar3;
      iVar15 = norflash_calib_magic_word_valid_3(*piVar4,uVar3 << 3);
      *piVar4 = iVar15;
      func_0x0c596e18(iVar15 + (uint)*(ushort *)((int)piVar4 + 6) * 8,0,
                      ((uint)*(ushort *)(piVar4 + 1) - (uint)*(ushort *)((int)piVar4 + 6)) * 8);
      uVar3 = (uint)*(ushort *)((int)piVar4 + 6);
    }
    func_0x0c595e30(*piVar4 + uVar3 * 8,puVar13,(int)puVar6 << 3);
    iVar15 = 0;
    uVar3 = (uint)*(ushort *)((int)piVar4 + 6);
    do {
      while ((iVar8 = *piVar4 + (uVar3 + iVar15) * 8,
             (int)(uint)*(ushort *)(*piVar4 + (uVar3 + iVar15) * 8) >> 0xc != 5 ||
             (piVar9 = *(int **)(iVar8 + 4), piVar9 == (int *)0x0))) {
        iVar15 = iVar15 + 1;
        if ((int)puVar6 <= iVar15) goto LAB_0c514b6c;
      }
      if (piVar9 == (int *)0xbebebebe) {
        unaff_r7[4] = 0xf2;
        FUN_0ca4ef40(3,0,0x2cc27aec,0x2cc233f8);
        piVar9 = *(int **)(iVar8 + 4);
      }
      iVar15 = iVar15 + 1;
      *piVar9 = *piVar9 + 1;
      uVar3 = (uint)*(ushort *)((int)piVar4 + 6);
    } while (iVar15 < (int)puVar6);
LAB_0c514b6c:
    *(short *)((int)piVar4 + 6) = (short)puVar6 + (short)uVar3;
    return;
  }
  uVar2 = *(ushort *)(unaff_r5 + 0xe);
  *(undefined2 *)(unaff_r7 + 2) = *(undefined2 *)(unaff_r5 + 0x10);
  *(undefined2 *)((int)unaff_r7 + 6) = 0;
  iVar8 = FUN_0ca57fd4((uint)uVar2 << 3);
  *unaff_r7 = iVar8;
  *(ushort *)(unaff_r7 + 1) = uVar2;
  FUN_0c515350();
  uVar3 = func_0x0c5975d8();
  if (uVar3 < 0xb) {
    *(char *)(unaff_r7 + 3) = (char)(uVar3 << 1);
    iVar8 = (int)unaff_r7 + 0xd;
    if (uVar3 == 0) goto LAB_0c4f2d36;
  }
  else {
    uVar5 = uVar3 + 0x10 & 0xfffffff0;
    iVar8 = FUN_0c9c1e5c(uVar5);
    unaff_r7[4] = uVar3;
    unaff_r7[5] = iVar8;
    unaff_r7[3] = uVar5 | 1;
  }
  iVar8 = func_0x0c595e30(iVar8);
LAB_0c4f2d36:
  *(undefined1 *)(iVar8 + uVar3) = 0;
  FUN_0c515964(iVar15,unaff_r7 + 3);
  if ((int)((uint)*(byte *)(unaff_r7 + 3) << 0x1f) < 0) {
    FUN_0c9c1eac(unaff_r7[5],unaff_r7[3] & 0xfffffffe);
  }
  uVar3 = (uint)*(ushort *)((int)unaff_r7 + 6);
  if (uVar3 == 0) {
LAB_0c4f2e76:
    iVar15 = *unaff_r7;
  }
  else {
    uVar5 = 0;
    iVar15 = *unaff_r7;
    do {
      while (((int)(uint)*(ushort *)(iVar15 + uVar5 * 8) >> 0xc != 5 ||
             (piVar4 = *(int **)(iVar15 + uVar5 * 8 + 4), piVar4 == (int *)0x0))) {
        uVar5 = uVar5 + 1;
        if (uVar3 <= (uVar5 & 0xffff)) goto LAB_0c4f2d90;
      }
      if (*piVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,0x2cc1f4c8);
        FUN_0ca3dfe4(0x2cc1f544,0x60,0);
        goto LAB_0c4f2e76;
      }
      iVar15 = *piVar4 + -1;
      *piVar4 = iVar15;
      if (iVar15 < 1) {
        FUN_0ca57f88(piVar4);
      }
      uVar3 = (uint)*(ushort *)((int)unaff_r7 + 6);
      uVar5 = uVar5 + 1;
      iVar15 = *unaff_r7;
    } while ((uVar5 & 0xffff) < uVar3);
  }
LAB_0c4f2d90:
  FUN_0ca57f88(iVar15);
  return;
}


