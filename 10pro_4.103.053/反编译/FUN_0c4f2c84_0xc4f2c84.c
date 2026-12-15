// FUN_0c4f2c84 @ 0xc4f2c84  (thumb)

void FUN_0c4f2c84(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  ushort uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  undefined8 uVar19;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  switch(param_3) {
  case 0:
    iVar13 = *(int *)(param_1 + 4) + 0x1c;
    uVar3 = func_0x0c5975d8(param_2);
    if (uVar3 < 0xb) goto code_r0x0c4f2cb4;
    goto code_r0x0c4f2dae;
  case 1:
    iVar13 = *(int *)(param_1 + 4);
    if (iVar13 == 0) goto LAB_0c4f2de2;
    break;
  case 2:
    iVar13 = *(int *)(param_1 + 4) + 0x38;
    break;
  case 3:
    iVar13 = *(int *)(param_1 + 4) + 0x54;
    break;
  case 4:
    iVar13 = *(int *)(param_1 + 4) + 0x70;
    break;
  default:
LAB_0c4f2de2:
    FUN_0ca4ef40(3,0,0x2cc248e0,0x2cc248d4,0xa3,param_3,param_2);
    return;
  }
  uVar3 = func_0x0c5975d8(param_2);
  if (uVar3 < 0xb) {
code_r0x0c4f2cb4:
    uStack_2c = (int *)CONCAT31(uStack_2c._1_3_,(char)(uVar3 << 1));
    iVar11 = (int)&uStack_2c + 1;
    if (uVar3 != 0) goto code_r0x0c4f2dc8;
  }
  else {
code_r0x0c4f2dae:
    uVar5 = uVar3 + 0x10 & 0xfffffff0;
    iVar11 = FUN_0c9c1e5c(uVar5);
    uStack_2c = (int *)(uVar5 | 1);
    uStack_28 = uVar3;
    iStack_24 = iVar11;
code_r0x0c4f2dc8:
    iVar11 = func_0x0c595e30(iVar11,param_2,uVar3);
  }
  *(undefined1 *)(iVar11 + uVar3) = 0;
  piVar4 = (int *)FUN_0c5157d4(iVar13,&uStack_2c);
  if ((int)uStack_2c << 0x1f < 0) {
    FUN_0c9c1eac(iStack_24,(uint)uStack_2c & 0xfffffffe);
  }
  if (piVar4 != (int *)0x0) {
    uStack_2c = (int *)(param_1 + 8);
    puVar6 = (ushort *)(uint)*(ushort *)(param_1 + 0xe);
    if (puVar6 == (ushort *)0x0) {
      return;
    }
    uVar3 = (uint)*(ushort *)((int)piVar4 + 6);
    puVar12 = (ushort *)*uStack_2c;
    if (uVar3 != 0) {
      if (puVar12 != (ushort *)0x0) {
        uVar5 = 0;
        uVar17 = (uint)*puVar12;
        iVar11 = *piVar4;
        uVar14 = uVar17 & 0xfff | (uint)puVar12[1] << 0x10;
        iVar13 = uVar3 - 1;
        do {
          while( true ) {
            uVar9 = (int)(iVar13 + uVar5) / 2;
            uVar7 = *(ushort *)(iVar11 + uVar9 * 8) & 0xfff |
                    (uint)*(ushort *)(iVar11 + uVar9 * 8 + 2) << 0x10;
            if (uVar14 == uVar7) goto LAB_0c5150ae;
            if (uVar14 <= uVar7) break;
            uVar5 = uVar9 + 1;
            if (iVar13 < (int)uVar5) goto LAB_0c5150ac;
          }
          iVar13 = uVar9 - 1;
        } while ((int)uVar5 <= iVar13);
LAB_0c5150ac:
        uVar9 = ~uVar5;
LAB_0c5150ae:
        if ((int)uVar9 < 0) {
          FUN_0c514eb4(piVar4,~uVar9 & 0xffff,puVar12);
          uVar9 = -uVar9;
        }
        else {
          if (uVar3 <= uVar9) {
LAB_0c515312:
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc515316);
            (*pcVar1)();
          }
          iVar13 = iVar11 + uVar9 * 8;
          if (((int)(uint)*(ushort *)(iVar11 + uVar9 * 8) >> 0xc == 5) &&
             (piVar8 = *(int **)(iVar13 + 4), piVar8 != (int *)0x0)) {
            if (*piVar8 == 0) {
LAB_0c5152e8:
              FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,
                           0x2cc1f4c8);
              FUN_0ca3dfe4(0x2cc1f544,0x60,0);
              goto LAB_0c515312;
            }
            iVar15 = *piVar8 + -1;
            *piVar8 = iVar15;
            if (iVar15 < 1) {
              FUN_0ca57f88();
              *(undefined4 *)(iVar13 + 4) = 0;
            }
            uVar17 = (uint)*puVar12;
          }
          if (((int)uVar17 >> 0xc == 5) && (piVar8 = *(int **)(puVar12 + 2), piVar8 != (int *)0x0))
          {
            if (piVar8 == (int *)0xbebebebe) {
              FUN_0ca4ef40(3,0,0x2cc27aec,0x2cc233f8,0xf2);
              piVar8 = *(int **)(puVar12 + 2);
            }
            *piVar8 = *piVar8 + 1;
          }
          *(undefined4 *)(iVar13 + 4) = *(undefined4 *)(puVar12 + 2);
          *(ushort *)(iVar11 + uVar9 * 8) = *puVar12;
        }
        uVar3 = (uint)*(ushort *)((int)piVar4 + 6);
        uVar5 = (uint)*(ushort *)((int)uStack_2c + 6);
        if ((int)uVar9 < (int)uVar3) {
          uVar14 = 1;
          uStack_30 = piVar4;
          do {
            while( true ) {
              piVar4 = uStack_30;
              if ((int)uVar5 <= (int)uVar14) {
                return;
              }
              if (uVar9 < uVar3) break;
LAB_0c515100:
              uVar9 = uVar9 + 1;
              if ((int)uVar3 <= (int)uVar9) goto LAB_0c515182;
            }
            iVar13 = *uStack_30;
            iVar11 = iVar13 + uVar9 * 8;
            if (uVar5 <= uVar14) goto LAB_0c515100;
            iVar16 = *uStack_2c;
            iStack_38 = uVar14 * 8;
            iVar15 = iVar16 + uVar14 * 8;
            if ((iVar11 == 0) || (iVar15 == 0)) goto LAB_0c515100;
            uStack_34 = (uint)*(ushort *)(iVar13 + uVar9 * 8);
            uVar17 = (uint)*(ushort *)(iVar16 + iStack_38);
            uVar7 = uStack_34 & 0xfff | (uint)*(ushort *)(iVar11 + 2) << 0x10;
            uVar18 = uVar17 & 0xfff | (uint)*(ushort *)(iVar15 + 2) << 0x10;
            if (uVar18 == uVar7) {
              if (((int)uStack_34 >> 0xc == 5) &&
                 (piVar4 = *(int **)(iVar11 + 4), piVar4 != (int *)0x0)) {
                if (*piVar4 == 0) goto LAB_0c5152e8;
                iVar10 = *piVar4 + -1;
                *piVar4 = iVar10;
                if (iVar10 < 1) {
                  FUN_0ca57f88();
                  *(undefined4 *)(iVar11 + 4) = 0;
                }
                uVar17 = (uint)*(ushort *)(iVar16 + iStack_38);
              }
              if (((int)uVar17 >> 0xc == 5) &&
                 (piVar4 = *(int **)(iVar15 + 4), piVar4 != (int *)0x0)) {
                if (piVar4 == (int *)0xbebebebe) {
                  FUN_0ca4ef40(3,0,0x2cc27aec,0x2cc233f8,0xf2);
                  piVar4 = *(int **)(iVar15 + 4);
                }
                *piVar4 = *piVar4 + 1;
              }
              *(undefined4 *)(iVar11 + 4) = *(undefined4 *)(iVar15 + 4);
              uVar14 = uVar14 + 1;
              *(undefined2 *)(iVar13 + uVar9 * 8) = *(undefined2 *)(iVar16 + iStack_38);
              uVar5 = (uint)*(ushort *)((int)uStack_2c + 6);
              uVar3 = (uint)*(ushort *)((int)uStack_30 + 6);
              goto LAB_0c515100;
            }
            if (uVar7 <= uVar18) goto LAB_0c515100;
            FUN_0c514eb4(uStack_30,uVar9 & 0xffff,iVar15);
            uVar3 = (uint)*(ushort *)((int)piVar4 + 6);
            uVar9 = uVar9 + 1;
            uVar5 = (uint)*(ushort *)((int)uStack_2c + 6);
            uVar14 = uVar14 + 1;
          } while ((int)uVar9 < (int)uVar3);
LAB_0c515182:
          if ((int)uVar14 < (int)uVar5) {
            puVar6 = (ushort *)(uVar5 - uVar14 & 0xffff);
            if (puVar6 != (ushort *)0x0) {
              puVar12 = (ushort *)(*uStack_2c + uVar14 * 8);
              piVar4 = uStack_30;
              goto FUN_0c514acc;
            }
          }
        }
        else if (1 < uVar5) {
          puVar12 = (ushort *)(*uStack_2c + 8);
          puVar6 = (ushort *)(uVar5 - 1 & 0xffff);
          goto FUN_0c514acc;
        }
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc27c88,0xc5,0x2cc27ce8,0x2cc27ca8,0x2cd054b0,0x2cc27c90);
      puVar6 = puVar12;
      piVar4 = (int *)FUN_0ca3dfe4(0x2cc27c18,0xc5);
    }
FUN_0c514acc:
    uVar3 = (uint)*(ushort *)((int)piVar4 + 6);
    if ((int)(uint)*(ushort *)(piVar4 + 1) < (int)(uVar3 + (int)puVar6)) {
      uVar19 = FUN_0ca9d338();
      FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0x3ff80000);
      uVar2 = FUN_0ca9d9bc();
      uVar5 = uVar3 + (int)puVar6 & 0xffff;
      uVar3 = (uint)uVar2;
      if (uVar2 < uVar5) {
        uVar3 = uVar5;
      }
      *(short *)(piVar4 + 1) = (short)uVar3;
      iVar13 = norflash_calib_magic_word_valid_3(*piVar4,uVar3 << 3);
      *piVar4 = iVar13;
      func_0x0c596e18(iVar13 + (uint)*(ushort *)((int)piVar4 + 6) * 8,0,
                      ((uint)*(ushort *)(piVar4 + 1) - (uint)*(ushort *)((int)piVar4 + 6)) * 8);
      uVar3 = (uint)*(ushort *)((int)piVar4 + 6);
    }
    func_0x0c595e30(*piVar4 + uVar3 * 8,puVar12,(int)puVar6 << 3);
    iVar13 = 0;
    uVar3 = (uint)*(ushort *)((int)piVar4 + 6);
    do {
      while ((iVar11 = *piVar4 + (uVar3 + iVar13) * 8,
             (int)(uint)*(ushort *)(*piVar4 + (uVar3 + iVar13) * 8) >> 0xc != 5 ||
             (piVar8 = *(int **)(iVar11 + 4), piVar8 == (int *)0x0))) {
        iVar13 = iVar13 + 1;
        if ((int)puVar6 <= iVar13) goto LAB_0c514b6c;
      }
      if (piVar8 == (int *)0xbebebebe) {
        uStack_28 = 0xf2;
        FUN_0ca4ef40(3,0,0x2cc27aec,0x2cc233f8);
        piVar8 = *(int **)(iVar11 + 4);
      }
      iVar13 = iVar13 + 1;
      *piVar8 = *piVar8 + 1;
      uVar3 = (uint)*(ushort *)((int)piVar4 + 6);
    } while (iVar13 < (int)puVar6);
LAB_0c514b6c:
    *(short *)((int)piVar4 + 6) = (short)puVar6 + (short)uVar3;
    return;
  }
  uVar2 = *(ushort *)(param_1 + 0xe);
  uVar3 = (uint)uStack_30 >> 0x10;
  uStack_30 = (int *)CONCAT22((short)uVar3,*(undefined2 *)(param_1 + 0x10));
  uStack_34._2_2_ = 0;
  iStack_38 = FUN_0ca57fd4((uint)uVar2 << 3);
  uStack_34 = CONCAT22(uStack_34._2_2_,uVar2);
  FUN_0c515350(&iStack_38,*(undefined4 *)(param_1 + 8),(uint)uVar2);
  uVar3 = func_0x0c5975d8(param_2);
  if (uVar3 < 0xb) {
    uStack_2c = (int *)CONCAT31(uStack_2c._1_3_,(char)(uVar3 << 1));
    iVar11 = (int)&uStack_2c + 1;
    if (uVar3 == 0) goto code_r0x0c4f2d36;
  }
  else {
    uVar5 = uVar3 + 0x10 & 0xfffffff0;
    iVar11 = FUN_0c9c1e5c(uVar5);
    uStack_2c = (int *)(uVar5 | 1);
    uStack_28 = uVar3;
    iStack_24 = iVar11;
  }
  iVar11 = func_0x0c595e30(iVar11,param_2,uVar3);
code_r0x0c4f2d36:
  *(undefined1 *)(iVar11 + uVar3) = 0;
  FUN_0c515964(iVar13,&uStack_2c,&iStack_38);
  if ((int)uStack_2c << 0x1f < 0) {
    FUN_0c9c1eac(iStack_24,(uint)uStack_2c & 0xfffffffe);
  }
  uVar3 = uStack_34 >> 0x10;
  iVar13 = iStack_38;
  if (uVar3 != 0) {
    uVar5 = 0;
    do {
      while (((int)(uint)*(ushort *)(iVar13 + uVar5 * 8) >> 0xc != 5 ||
             (piVar4 = *(int **)(iVar13 + uVar5 * 8 + 4), piVar4 == (int *)0x0))) {
        uVar5 = uVar5 + 1;
        if (uVar3 <= (uVar5 & 0xffff)) goto code_r0x0c4f2d90;
      }
      if (*piVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,0x2cc1f4c8);
        FUN_0ca3dfe4(0x2cc1f544,0x60,0);
        iVar13 = iStack_38;
        break;
      }
      iVar13 = *piVar4 + -1;
      *piVar4 = iVar13;
      if (iVar13 < 1) {
        FUN_0ca57f88(piVar4);
      }
      uVar3 = uStack_34 >> 0x10;
      uVar5 = uVar5 + 1;
      iVar13 = iStack_38;
    } while ((uVar5 & 0xffff) < uVar3);
  }
code_r0x0c4f2d90:
  FUN_0ca57f88(iVar13);
  return;
}


