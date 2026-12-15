// FUN_0c515044 @ 0xc515044  (thumb)

void FUN_0c515044(int *param_1,int *param_2)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  ushort *puVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined8 uVar20;
  
  puVar5 = (ushort *)(uint)*(ushort *)((int)param_2 + 6);
  if (puVar5 == (ushort *)0x0) {
    return;
  }
  uVar18 = (uint)*(ushort *)((int)param_1 + 6);
  puVar13 = (ushort *)*param_2;
  if (uVar18 != 0) {
    if (puVar13 != (ushort *)0x0) {
      uVar4 = 0;
      uVar17 = (uint)*puVar13;
      iVar12 = *param_1;
      uVar14 = uVar17 & 0xfff | (uint)puVar13[1] << 0x10;
      iVar3 = uVar18 - 1;
      do {
        while( true ) {
          uVar10 = (int)(iVar3 + uVar4) / 2;
          uVar6 = *(ushort *)(iVar12 + uVar10 * 8) & 0xfff |
                  (uint)*(ushort *)(iVar12 + uVar10 * 8 + 2) << 0x10;
          if (uVar14 == uVar6) goto LAB_0c5150ae;
          if (uVar14 <= uVar6) break;
          uVar4 = uVar10 + 1;
          if (iVar3 < (int)uVar4) goto LAB_0c5150ac;
        }
        iVar3 = uVar10 - 1;
      } while ((int)uVar4 <= iVar3);
LAB_0c5150ac:
      uVar10 = ~uVar4;
LAB_0c5150ae:
      if ((int)uVar10 < 0) {
        FUN_0c514eb4(param_1,~uVar10 & 0xffff,puVar13);
        uVar10 = -uVar10;
      }
      else {
        if (uVar18 <= uVar10) {
LAB_0c515312:
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc515316);
          (*pcVar1)();
        }
        iVar3 = iVar12 + uVar10 * 8;
        if (((int)(uint)*(ushort *)(iVar12 + uVar10 * 8) >> 0xc == 5) &&
           (piVar9 = *(int **)(iVar3 + 4), piVar9 != (int *)0x0)) {
          if (*piVar9 == 0) {
LAB_0c5152e8:
            FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,0x2cc1f4c8)
            ;
            FUN_0ca3dfe4(0x2cc1f544,0x60,0);
            goto LAB_0c515312;
          }
          iVar7 = *piVar9 + -1;
          *piVar9 = iVar7;
          if (iVar7 < 1) {
            FUN_0ca57f88();
            *(undefined4 *)(iVar3 + 4) = 0;
          }
          uVar17 = (uint)*puVar13;
        }
        if (((int)uVar17 >> 0xc == 5) && (piVar9 = *(int **)(puVar13 + 2), piVar9 != (int *)0x0)) {
          if (piVar9 == (int *)0xbebebebe) {
            FUN_0ca4ef40(3,0,0x2cc27aec,0x2cc233f8,0xf2);
            piVar9 = *(int **)(puVar13 + 2);
          }
          *piVar9 = *piVar9 + 1;
        }
        *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(puVar13 + 2);
        *(ushort *)(iVar12 + uVar10 * 8) = *puVar13;
      }
      uVar18 = (uint)*(ushort *)((int)param_1 + 6);
      uVar4 = (uint)*(ushort *)((int)param_2 + 6);
      if ((int)uVar10 < (int)uVar18) {
        uVar14 = 1;
        do {
          while( true ) {
            if ((int)uVar4 <= (int)uVar14) {
              return;
            }
            if (uVar10 < uVar18) break;
LAB_0c515100:
            uVar10 = uVar10 + 1;
            if ((int)uVar18 <= (int)uVar10) goto LAB_0c515182;
          }
          iVar3 = *param_1;
          iVar12 = iVar3 + uVar10 * 8;
          if (uVar4 <= uVar14) goto LAB_0c515100;
          iVar16 = *param_2;
          iVar7 = uVar14 * 8;
          iVar15 = iVar16 + uVar14 * 8;
          if ((iVar12 == 0) || (iVar15 == 0)) goto LAB_0c515100;
          uVar17 = (uint)*(ushort *)(iVar3 + uVar10 * 8);
          uVar6 = (uint)*(ushort *)(iVar16 + iVar7);
          uVar8 = uVar17 & 0xfff | (uint)*(ushort *)(iVar12 + 2) << 0x10;
          uVar19 = uVar6 & 0xfff | (uint)*(ushort *)(iVar15 + 2) << 0x10;
          if (uVar19 == uVar8) {
            if (((int)uVar17 >> 0xc == 5) && (piVar9 = *(int **)(iVar12 + 4), piVar9 != (int *)0x0))
            {
              if (*piVar9 == 0) goto LAB_0c5152e8;
              iVar11 = *piVar9 + -1;
              *piVar9 = iVar11;
              if (iVar11 < 1) {
                FUN_0ca57f88();
                *(undefined4 *)(iVar12 + 4) = 0;
              }
              uVar6 = (uint)*(ushort *)(iVar16 + iVar7);
            }
            if (((int)uVar6 >> 0xc == 5) && (piVar9 = *(int **)(iVar15 + 4), piVar9 != (int *)0x0))
            {
              if (piVar9 == (int *)0xbebebebe) {
                FUN_0ca4ef40(3,0,0x2cc27aec,0x2cc233f8,0xf2);
                piVar9 = *(int **)(iVar15 + 4);
              }
              *piVar9 = *piVar9 + 1;
            }
            *(undefined4 *)(iVar12 + 4) = *(undefined4 *)(iVar15 + 4);
            uVar14 = uVar14 + 1;
            *(undefined2 *)(iVar3 + uVar10 * 8) = *(undefined2 *)(iVar16 + iVar7);
            uVar4 = (uint)*(ushort *)((int)param_2 + 6);
            uVar18 = (uint)*(ushort *)((int)param_1 + 6);
            goto LAB_0c515100;
          }
          if (uVar8 <= uVar19) goto LAB_0c515100;
          FUN_0c514eb4(param_1,uVar10 & 0xffff,iVar15);
          uVar18 = (uint)*(ushort *)((int)param_1 + 6);
          uVar10 = uVar10 + 1;
          uVar4 = (uint)*(ushort *)((int)param_2 + 6);
          uVar14 = uVar14 + 1;
        } while ((int)uVar10 < (int)uVar18);
LAB_0c515182:
        if ((int)uVar14 < (int)uVar4) {
          puVar5 = (ushort *)(uVar4 - uVar14 & 0xffff);
          if (puVar5 != (ushort *)0x0) {
            puVar13 = (ushort *)(*param_2 + uVar14 * 8);
            goto FUN_0c514acc;
          }
        }
      }
      else if (1 < uVar4) {
        puVar13 = (ushort *)(*param_2 + 8);
        puVar5 = (ushort *)(uVar4 - 1 & 0xffff);
        goto FUN_0c514acc;
      }
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc27c88,0xc5,0x2cc27ce8,0x2cc27ca8,0x2cd054b0,0x2cc27c90);
    puVar5 = puVar13;
    param_1 = (int *)FUN_0ca3dfe4(0x2cc27c18,0xc5);
  }
FUN_0c514acc:
  uVar18 = (uint)*(ushort *)((int)param_1 + 6);
  if ((int)(uint)*(ushort *)(param_1 + 1) < (int)(uVar18 + (int)puVar5)) {
    uVar20 = FUN_0ca9d338();
    FUN_0ca9d40c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0x3ff80000);
    uVar2 = FUN_0ca9d9bc();
    uVar4 = uVar18 + (int)puVar5 & 0xffff;
    uVar18 = (uint)uVar2;
    if (uVar2 < uVar4) {
      uVar18 = uVar4;
    }
    *(short *)(param_1 + 1) = (short)uVar18;
    iVar3 = norflash_calib_magic_word_valid_3(*param_1,uVar18 << 3);
    *param_1 = iVar3;
    func_0x0c596e18(iVar3 + (uint)*(ushort *)((int)param_1 + 6) * 8,0,
                    ((uint)*(ushort *)(param_1 + 1) - (uint)*(ushort *)((int)param_1 + 6)) * 8);
    uVar18 = (uint)*(ushort *)((int)param_1 + 6);
  }
  func_0x0c595e30(*param_1 + uVar18 * 8,puVar13,(int)puVar5 << 3);
  iVar3 = 0;
  uVar18 = (uint)*(ushort *)((int)param_1 + 6);
  do {
    while ((iVar12 = *param_1 + (uVar18 + iVar3) * 8,
           (int)(uint)*(ushort *)(*param_1 + (uVar18 + iVar3) * 8) >> 0xc == 5 &&
           (piVar9 = *(int **)(iVar12 + 4), piVar9 != (int *)0x0))) {
      if (piVar9 == (int *)0xbebebebe) {
        FUN_0ca4ef40(3,0,0x2cc27aec,0x2cc233f8,0xf2);
        piVar9 = *(int **)(iVar12 + 4);
      }
      iVar3 = iVar3 + 1;
      *piVar9 = *piVar9 + 1;
      uVar18 = (uint)*(ushort *)((int)param_1 + 6);
      if ((int)puVar5 <= iVar3) goto LAB_0c514b6c;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < (int)puVar5);
LAB_0c514b6c:
  *(short *)((int)param_1 + 6) = (short)puVar5 + (short)uVar18;
  return;
}


