// FUN_0c51607c @ 0xc51607c  (thumb)

void FUN_0c51607c(int param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  ushort *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  ushort *puVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  undefined8 uVar20;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  uVar4 = func_0x0c5975d8(param_3);
  if (uVar4 < 0xb) {
    uStack_2c = (int *)CONCAT31(uStack_2c._1_3_,(char)(uVar4 << 1));
    iVar3 = (int)&uStack_2c + 1;
    if (uVar4 != 0) goto LAB_0c516134;
  }
  else {
    uVar6 = uVar4 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c9c1e5c(uVar6);
    uStack_2c = (int *)(uVar6 | 1);
    uStack_28 = uVar4;
    iStack_24 = iVar3;
LAB_0c516134:
    iVar3 = func_0x0c595e30(iVar3,param_3,uVar4);
  }
  *(undefined1 *)(iVar3 + uVar4) = 0;
  piVar5 = (int *)FUN_0c5157d4(param_1 + 0x38,&uStack_2c);
  if ((int)uStack_2c << 0x1f < 0) {
    FUN_0c9c1eac(iStack_24,(uint)uStack_2c & 0xfffffffe);
  }
  if (piVar5 == (int *)0x0) {
    iVar3 = *(int *)(param_1 + 0xe4);
    if (iVar3 == 0) {
      return;
    }
    uVar4 = func_0x0c5975d8(param_3);
    if (uVar4 < 0xb) {
      uStack_2c = (int *)CONCAT31(uStack_2c._1_3_,(char)(uVar4 << 1));
      iVar13 = (int)&uStack_2c + 1;
      if (uVar4 != 0) goto LAB_0c51616e;
    }
    else {
      uVar6 = uVar4 + 0x10 & 0xfffffff0;
      iVar13 = FUN_0c9c1e5c(uVar6);
      uStack_2c = (int *)(uVar6 | 1);
      uStack_28 = uVar4;
      iStack_24 = iVar13;
LAB_0c51616e:
      iVar13 = func_0x0c595e30(iVar13,param_3,uVar4);
    }
    *(undefined1 *)(iVar13 + uVar4) = 0;
    piVar5 = (int *)FUN_0c5157d4(iVar3 + 0x38,&uStack_2c);
    if ((int)uStack_2c << 0x1f < 0) {
      FUN_0c9c1eac(iStack_24,(uint)uStack_2c & 0xfffffffe);
    }
    if (piVar5 == (int *)0x0) {
      return;
    }
  }
  puVar7 = (ushort *)(uint)*(ushort *)((int)piVar5 + 6);
  if (puVar7 == (ushort *)0x0) {
    return;
  }
  uVar4 = (uint)*(ushort *)((int)param_2 + 6);
  puVar14 = (ushort *)*piVar5;
  uStack_2c = piVar5;
  if (uVar4 != 0) {
    if (puVar14 != (ushort *)0x0) {
      uVar6 = 0;
      uVar18 = (uint)*puVar14;
      iVar13 = *param_2;
      uVar15 = uVar18 & 0xfff | (uint)puVar14[1] << 0x10;
      iVar3 = uVar4 - 1;
      do {
        while( true ) {
          uVar11 = (int)(iVar3 + uVar6) / 2;
          uVar8 = *(ushort *)(iVar13 + uVar11 * 8) & 0xfff |
                  (uint)*(ushort *)(iVar13 + uVar11 * 8 + 2) << 0x10;
          if (uVar15 == uVar8) goto LAB_0c5150ae;
          if (uVar15 <= uVar8) break;
          uVar6 = uVar11 + 1;
          if (iVar3 < (int)uVar6) goto LAB_0c5150ac;
        }
        iVar3 = uVar11 - 1;
      } while ((int)uVar6 <= iVar3);
LAB_0c5150ac:
      uVar11 = ~uVar6;
LAB_0c5150ae:
      if ((int)uVar11 < 0) {
        FUN_0c514eb4(param_2,~uVar11 & 0xffff,puVar14);
        uVar11 = -uVar11;
      }
      else {
        if (uVar4 <= uVar11) {
LAB_0c515312:
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc515316);
          (*pcVar1)();
        }
        iVar3 = iVar13 + uVar11 * 8;
        if (((int)(uint)*(ushort *)(iVar13 + uVar11 * 8) >> 0xc == 5) &&
           (piVar5 = *(int **)(iVar3 + 4), piVar5 != (int *)0x0)) {
          if (*piVar5 == 0) {
LAB_0c5152e8:
            FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,0x2cc1f4c8)
            ;
            FUN_0ca3dfe4(0x2cc1f544,0x60,0);
            goto LAB_0c515312;
          }
          iVar9 = *piVar5 + -1;
          *piVar5 = iVar9;
          if (iVar9 < 1) {
            FUN_0ca57f88();
            *(undefined4 *)(iVar3 + 4) = 0;
          }
          uVar18 = (uint)*puVar14;
        }
        if (((int)uVar18 >> 0xc == 5) && (piVar5 = *(int **)(puVar14 + 2), piVar5 != (int *)0x0)) {
          if (piVar5 == (int *)0xbebebebe) {
            FUN_0ca4ef40(3,0,0x2cc27aec,0x2cc233f8,0xf2);
            piVar5 = *(int **)(puVar14 + 2);
          }
          *piVar5 = *piVar5 + 1;
        }
        *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(puVar14 + 2);
        *(ushort *)(iVar13 + uVar11 * 8) = *puVar14;
      }
      uVar4 = (uint)*(ushort *)((int)param_2 + 6);
      uVar6 = (uint)*(ushort *)((int)uStack_2c + 6);
      if ((int)uVar11 < (int)uVar4) {
        uVar15 = 1;
        do {
          while( true ) {
            if ((int)uVar6 <= (int)uVar15) {
              return;
            }
            if (uVar11 < uVar4) break;
LAB_0c515100:
            uVar11 = uVar11 + 1;
            if ((int)uVar4 <= (int)uVar11) goto LAB_0c515182;
          }
          iVar3 = *param_2;
          iVar13 = iVar3 + uVar11 * 8;
          if (uVar6 <= uVar15) goto LAB_0c515100;
          iVar17 = *uStack_2c;
          iVar9 = uVar15 * 8;
          iVar16 = iVar17 + uVar15 * 8;
          if ((iVar13 == 0) || (iVar16 == 0)) goto LAB_0c515100;
          uVar18 = (uint)*(ushort *)(iVar3 + uVar11 * 8);
          uVar8 = (uint)*(ushort *)(iVar17 + iVar9);
          uVar10 = uVar18 & 0xfff | (uint)*(ushort *)(iVar13 + 2) << 0x10;
          uVar19 = uVar8 & 0xfff | (uint)*(ushort *)(iVar16 + 2) << 0x10;
          if (uVar19 == uVar10) {
            if (((int)uVar18 >> 0xc == 5) && (piVar5 = *(int **)(iVar13 + 4), piVar5 != (int *)0x0))
            {
              if (*piVar5 == 0) goto LAB_0c5152e8;
              iVar12 = *piVar5 + -1;
              *piVar5 = iVar12;
              if (iVar12 < 1) {
                FUN_0ca57f88();
                *(undefined4 *)(iVar13 + 4) = 0;
              }
              uVar8 = (uint)*(ushort *)(iVar17 + iVar9);
            }
            if (((int)uVar8 >> 0xc == 5) && (piVar5 = *(int **)(iVar16 + 4), piVar5 != (int *)0x0))
            {
              if (piVar5 == (int *)0xbebebebe) {
                FUN_0ca4ef40(3,0,0x2cc27aec,0x2cc233f8,0xf2);
                piVar5 = *(int **)(iVar16 + 4);
              }
              *piVar5 = *piVar5 + 1;
            }
            *(undefined4 *)(iVar13 + 4) = *(undefined4 *)(iVar16 + 4);
            uVar15 = uVar15 + 1;
            *(undefined2 *)(iVar3 + uVar11 * 8) = *(undefined2 *)(iVar17 + iVar9);
            uVar6 = (uint)*(ushort *)((int)uStack_2c + 6);
            uVar4 = (uint)*(ushort *)((int)param_2 + 6);
            goto LAB_0c515100;
          }
          if (uVar10 <= uVar19) goto LAB_0c515100;
          FUN_0c514eb4(param_2,uVar11 & 0xffff,iVar16);
          uVar4 = (uint)*(ushort *)((int)param_2 + 6);
          uVar11 = uVar11 + 1;
          uVar6 = (uint)*(ushort *)((int)uStack_2c + 6);
          uVar15 = uVar15 + 1;
        } while ((int)uVar11 < (int)uVar4);
LAB_0c515182:
        if ((int)uVar15 < (int)uVar6) {
          puVar7 = (ushort *)(uVar6 - uVar15 & 0xffff);
          if (puVar7 != (ushort *)0x0) {
            puVar14 = (ushort *)(*uStack_2c + uVar15 * 8);
            goto FUN_0c514acc;
          }
        }
      }
      else if (1 < uVar6) {
        puVar14 = (ushort *)(*uStack_2c + 8);
        puVar7 = (ushort *)(uVar6 - 1 & 0xffff);
        goto FUN_0c514acc;
      }
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc27c88,0xc5,0x2cc27ce8,0x2cc27ca8,0x2cd054b0,0x2cc27c90);
    puVar7 = puVar14;
    param_2 = (int *)FUN_0ca3dfe4(0x2cc27c18,0xc5);
  }
FUN_0c514acc:
  uVar4 = (uint)*(ushort *)((int)param_2 + 6);
  if ((int)(uint)*(ushort *)(param_2 + 1) < (int)(uVar4 + (int)puVar7)) {
    uVar20 = FUN_0ca9d338();
    FUN_0ca9d40c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0x3ff80000);
    uVar2 = FUN_0ca9d9bc();
    uVar6 = uVar4 + (int)puVar7 & 0xffff;
    uVar4 = (uint)uVar2;
    if (uVar2 < uVar6) {
      uVar4 = uVar6;
    }
    *(short *)(param_2 + 1) = (short)uVar4;
    iVar3 = norflash_calib_magic_word_valid_3(*param_2,uVar4 << 3);
    *param_2 = iVar3;
    func_0x0c596e18(iVar3 + (uint)*(ushort *)((int)param_2 + 6) * 8,0,
                    ((uint)*(ushort *)(param_2 + 1) - (uint)*(ushort *)((int)param_2 + 6)) * 8);
    uVar4 = (uint)*(ushort *)((int)param_2 + 6);
  }
  func_0x0c595e30(*param_2 + uVar4 * 8,puVar14,(int)puVar7 << 3);
  iVar3 = 0;
  uVar4 = (uint)*(ushort *)((int)param_2 + 6);
  do {
    while ((iVar13 = *param_2 + (uVar4 + iVar3) * 8,
           (int)(uint)*(ushort *)(*param_2 + (uVar4 + iVar3) * 8) >> 0xc != 5 ||
           (piVar5 = *(int **)(iVar13 + 4), piVar5 == (int *)0x0))) {
      iVar3 = iVar3 + 1;
      if ((int)puVar7 <= iVar3) goto LAB_0c514b6c;
    }
    if (piVar5 == (int *)0xbebebebe) {
      uStack_28 = 0xf2;
      FUN_0ca4ef40(3,0,0x2cc27aec,0x2cc233f8);
      piVar5 = *(int **)(iVar13 + 4);
    }
    iVar3 = iVar3 + 1;
    *piVar5 = *piVar5 + 1;
    uVar4 = (uint)*(ushort *)((int)param_2 + 6);
  } while (iVar3 < (int)puVar7);
LAB_0c514b6c:
  *(short *)((int)param_2 + 6) = (short)puVar7 + (short)uVar4;
  return;
}


