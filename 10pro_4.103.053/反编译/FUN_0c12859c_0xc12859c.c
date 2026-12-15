// FUN_0c12859c @ 0xc12859c  (thumb)

void FUN_0c12859c(int param_1,int param_2,uint param_3,int param_4,int *param_5,undefined4 param_6,
                 uint param_7)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  undefined2 *puVar20;
  short *psVar21;
  int iVar22;
  undefined4 extraout_s15;
  int extraout_s15_00;
  int extraout_s15_01;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar14 = (int)param_3 >> 2;
  iVar22 = param_7 + (param_7 & 1);
  param_7 = param_7 + (param_7 & 1) + iVar14 * 2;
  iVar1 = (int)(param_3 + param_4) >> 2;
  iStack_30 = 0;
  iStack_2c = 0;
  iVar6 = (param_7 & 1) + iVar1 * 2 + param_7;
  iVar11 = param_4 >> 1;
  iVar16 = (param_7 & 1) + param_7;
  if (iVar14 < 1) {
    if (0 < iVar1) goto LAB_0c128610;
  }
  else {
    puVar20 = (undefined2 *)(iVar22 + -2);
    iVar7 = 0;
    do {
      iVar12 = iVar7 * 4;
      iVar7 = iVar7 + 1;
      puVar20 = puVar20 + 1;
      *puVar20 = *(undefined2 *)(param_1 + iVar12);
    } while (iVar14 != iVar7);
    if (iVar1 < 1) {
LAB_0c128634:
      psVar9 = (short *)(iVar22 + -2);
      iVar7 = 0;
      iVar12 = 0;
      iVar8 = 0;
      do {
        psVar9 = psVar9 + 1;
        iVar5 = (int)*psVar9;
        iVar8 = iVar8 + 1;
        if (iVar12 < iVar5) {
          iVar12 = iVar5;
        }
        if (iVar5 <= iVar7) {
          iVar7 = iVar5;
        }
      } while (iVar8 < iVar14);
      if (iVar12 < 1) {
        iVar12 = 1;
      }
      if (iVar12 + iVar7 < 0 != SBORROW4(iVar12,-iVar7)) {
        iVar12 = -iVar7;
      }
      if (0 < iVar1) goto LAB_0c128668;
      iVar7 = 0;
      iVar8 = 0;
    }
    else {
LAB_0c128610:
      puVar20 = (undefined2 *)(iVar16 + -2);
      iVar7 = 0;
      do {
        iVar12 = iVar7 * 4;
        iVar7 = iVar7 + 1;
        puVar20 = puVar20 + 1;
        *puVar20 = *(undefined2 *)(param_2 + iVar12);
      } while (iVar7 < iVar1);
      if (0 < iVar14) goto LAB_0c128634;
      iVar12 = 1;
LAB_0c128668:
      psVar9 = (short *)(iVar16 + -2);
      iVar8 = 0;
      iVar7 = 0;
      do {
        psVar9 = psVar9 + 1;
        iVar5 = (int)*psVar9;
        if (iVar7 < iVar5) {
          iVar7 = iVar5;
        }
        if (iVar5 <= iVar8) {
          iVar8 = iVar5;
        }
      } while ((short *)(iVar1 * 2 + -2 + iVar16) != psVar9);
      iVar8 = -iVar8;
    }
    if (iVar7 < iVar8) {
      iVar7 = iVar8;
    }
    if (iVar7 < iVar12) {
      iVar7 = iVar12;
    }
    uVar13 = 0x14 - LZCOUNT(iVar7);
    if (0 < (int)uVar13) {
      if (0 < iVar14) {
        psVar9 = (short *)(iVar22 + -2);
        do {
          psVar9 = psVar9 + 1;
          *psVar9 = (short)((int)*psVar9 >> (uVar13 & 0xff));
        } while ((short *)(iVar14 * 2 + -2 + iVar22) != psVar9);
      }
      if (0 < iVar1) {
        psVar9 = (short *)(iVar16 + -2);
        do {
          psVar9 = psVar9 + 1;
          *psVar9 = (short)((int)*psVar9 >> (uVar13 & 0xff));
        } while ((short *)(iVar1 * 2 + -2 + iVar16) != psVar9);
      }
      uVar13 = uVar13 * 2;
      iStack_34 = uVar13 + 1;
      goto LAB_0c1286dc;
    }
  }
  uVar13 = 0;
  iStack_34 = 1;
LAB_0c1286dc:
  uVar2 = FUN_0c128368(iVar22,iVar16,iVar6 + (-iVar6 & 3U),iVar14,param_4 >> 2,param_6);
  FUN_0c127f34(extraout_s15,iVar16,iVar14,param_4 >> 2,&iStack_30,0,uVar2);
  if (iVar11 < 1) {
    uVar19 = 1;
  }
  else {
    uVar19 = 1;
    puVar17 = (uint *)(extraout_s15_00 + -4);
    uVar15 = iStack_30 * -2;
    uVar18 = iVar11 + iStack_30 * -2;
    psVar9 = (short *)(param_2 + -2);
    do {
      while( true ) {
        puVar17 = puVar17 + 1;
        *puVar17 = 0;
        if (2 < (int)((uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f))) break;
LAB_0c128778:
        if ((int)param_3 >> 1 < 1) {
          uVar3 = 0;
          uVar10 = uVar3;
        }
        else {
          uVar3 = 0;
          psVar4 = (short *)(param_1 + -2);
          psVar21 = psVar9;
          do {
            psVar4 = psVar4 + 1;
            psVar21 = psVar21 + 1;
            uVar3 = uVar3 + ((int)*psVar4 * (int)*psVar21 >> (uVar13 & 0xff));
          } while (psVar4 != (short *)((param_3 & 0xfffffffe) + param_1 + -2));
          uVar10 = uVar3 | (int)uVar3 >> 0x1f;
        }
        uVar15 = uVar15 + 1;
        if ((int)uVar19 < (int)uVar3) {
          uVar19 = uVar3;
        }
        *puVar17 = uVar10;
        psVar9 = psVar9 + 1;
        if (uVar15 == uVar18) goto LAB_0c1287b2;
      }
      iVar1 = iStack_30 * 2 + iStack_2c * -2 + uVar15;
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      if (iVar1 < 3) goto LAB_0c128778;
      uVar15 = uVar15 + 1;
      psVar9 = psVar9 + 1;
    } while (uVar15 != uVar18);
  }
LAB_0c1287b2:
  FUN_0c127f34(extraout_s15_00,param_2,(int)param_3 >> 1,iVar11,&iStack_30,iStack_34,uVar19);
  if ((iStack_30 < 1) || (iVar11 + -1 <= iStack_30)) {
    iVar11 = 0;
  }
  else {
    iVar6 = *(int *)(extraout_s15_01 + (iStack_30 + 0x3fffffff) * 4);
    iVar11 = extraout_s15_01 + (iStack_30 + 0x3fffffff) * 4;
    iVar1 = *(int *)(iVar11 + 4);
    iVar16 = *(int *)(iVar11 + 8);
    iVar22 = iVar16 - iVar6;
    iVar14 = (int)((ulonglong)((longlong)(iVar1 - iVar6) * 0x599a) >> 0x10);
    iVar11 = iVar14 * 2;
    if (iVar22 == iVar11 || iVar22 + iVar14 * -2 < 0 != SBORROW4(iVar22,iVar11)) {
      iVar6 = iVar6 - iVar16;
      iVar1 = (int)((ulonglong)((longlong)(iVar1 - iVar16) * 0x599a) >> 0x10);
      iVar11 = iVar1 * 2;
      if (iVar6 == iVar11 || iVar6 + iVar1 * -2 < 0 != SBORROW4(iVar6,iVar11)) {
        iVar11 = 0;
      }
      else {
        iVar11 = -1;
      }
    }
    else {
      iVar11 = 1;
    }
  }
  *param_5 = iStack_30 * 2 - iVar11;
  return;
}


