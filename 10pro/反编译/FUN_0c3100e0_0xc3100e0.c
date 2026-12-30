// FUN_0c3100e0 @ 0xc3100e0  (thumb)

char * FUN_0c3100e0(int param_1,char *param_2,char *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  char cVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  undefined1 *puVar12;
  uint uVar13;
  int unaff_r8;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  bool bVar17;
  
  if ((param_2 == param_3) || (*param_2 != '[')) {
    return param_2;
  }
  pcVar10 = param_2 + 1;
  if (param_3 == pcVar10) goto LAB_0c31029a;
  if (param_2[1] == '^') {
    pcVar10 = param_2 + 2;
    unaff_r8 = FUN_0c30d820(param_1,1,0x5e,param_2,param_4);
    if (param_3 == pcVar10) goto LAB_0c31029a;
  }
  else {
    unaff_r8 = FUN_0c30d820(param_1,0,param_2[1],param_2,param_4);
  }
  pcVar11 = pcVar10;
  if (((*(ushort *)(param_1 + 0xc) & 0x1f0) != 0) && (*pcVar10 == ']')) {
    if (*(char *)(unaff_r8 + 0x55) == '\0') {
      puVar15 = *(undefined1 **)(unaff_r8 + 0x18);
      puVar12 = *(undefined1 **)(unaff_r8 + 0x1c);
      if (*(char *)(unaff_r8 + 0x56) == '\0') {
        if (puVar15 != puVar12) goto LAB_0c3102be;
        iVar5 = *(int *)(unaff_r8 + 0x14);
        uVar13 = (int)puVar15 - iVar5;
        uVar8 = uVar13 + 1;
        if ((int)uVar8 < 0) goto LAB_0c31029a;
        if (uVar13 < 0x3fffffff) {
          if ((uVar13 * 2 < uVar8) || (uVar8 = uVar13 * 2, uVar13 * 2 != 0)) goto LAB_0c3104ba;
          iVar2 = 0;
          puVar3 = (undefined1 *)0x0;
        }
        else {
          uVar8 = 0x7fffffff;
LAB_0c3104ba:
          iVar2 = FUN_0c689664(uVar8);
          puVar3 = (undefined1 *)(iVar2 + uVar8);
        }
        uVar1 = (undefined1)iVar5;
        puVar12 = (undefined1 *)(iVar2 + uVar13);
        if (puVar12 != (undefined1 *)0x0) {
          uVar1 = 0x5d;
        }
        if (puVar12 != (undefined1 *)0x0) {
          *(undefined1 *)(iVar2 + uVar13) = uVar1;
        }
        puVar7 = *(undefined1 **)(unaff_r8 + 0x14);
        puVar14 = *(undefined1 **)(unaff_r8 + 0x18);
        puVar16 = puVar12 + 1;
        puVar6 = puVar12;
        puVar15 = puVar14;
        if (puVar14 != puVar7) {
          do {
            puVar15 = puVar15 + -1;
            puVar6[-1] = *puVar15;
            puVar6 = puVar6 + -1;
          } while (puVar7 != puVar15);
          goto LAB_0c31027a;
        }
      }
      else {
        if (puVar15 < puVar12) {
LAB_0c3102be:
          if (puVar15 != (undefined1 *)0x0) {
            *puVar15 = 0x5d;
          }
          *(undefined1 **)(unaff_r8 + 0x18) = puVar15 + 1;
          goto LAB_0c310292;
        }
        iVar5 = *(int *)(unaff_r8 + 0x14);
        puVar3 = puVar15 + (1 - iVar5);
        if ((int)puVar3 < 0) goto LAB_0c31029a;
        puVar7 = (undefined1 *)0x3fffffff;
        uVar8 = (int)puVar12 - iVar5;
        if (uVar8 < 0x3fffffff) {
          puVar7 = (undefined1 *)(uVar8 * 2);
          if (((undefined1 *)(uVar8 * 2) < puVar3) || (puVar3 = puVar7, puVar7 != (undefined1 *)0x0)
             ) goto LAB_0c31049c;
          iVar2 = 0;
          puVar3 = (undefined1 *)0x0;
        }
        else {
          puVar3 = (undefined1 *)0x7fffffff;
LAB_0c31049c:
          iVar2 = FUN_0c689664(puVar3);
          puVar3 = puVar3 + iVar2;
        }
        uVar1 = SUB41(puVar7,0);
        puVar12 = puVar15 + (iVar2 - iVar5);
        if (puVar12 != (undefined1 *)0x0) {
          uVar1 = 0x5d;
        }
        if (puVar12 != (undefined1 *)0x0) {
          puVar15[iVar2 - iVar5] = uVar1;
        }
        puVar7 = *(undefined1 **)(unaff_r8 + 0x14);
        puVar14 = *(undefined1 **)(unaff_r8 + 0x18);
        puVar16 = puVar12 + 1;
        puVar6 = puVar12;
        puVar15 = puVar14;
        if (puVar14 != puVar7) {
          do {
            puVar15 = puVar15 + -1;
            puVar6[-1] = *puVar15;
            puVar6 = puVar6 + -1;
          } while (puVar15 != puVar7);
LAB_0c31027a:
          puVar12 = puVar12 + ((int)puVar7 - (int)puVar14);
        }
      }
      iVar5 = *(int *)(unaff_r8 + 0x1c);
      *(undefined1 **)(unaff_r8 + 0x14) = puVar12;
      *(undefined1 **)(unaff_r8 + 0x18) = puVar16;
      *(undefined1 **)(unaff_r8 + 0x1c) = puVar3;
joined_r0x0c310468:
      if (puVar7 != (undefined1 *)0x0) {
        FUN_0c688864(puVar7,iVar5 - (int)puVar7);
      }
    }
    else {
      uVar1 = (**(code **)(**(int **)(unaff_r8 + 0xc) + 0x14))();
      puVar12 = *(undefined1 **)(unaff_r8 + 0x18);
      if (*(undefined1 **)(unaff_r8 + 0x1c) <= puVar12) {
        iVar5 = *(int *)(unaff_r8 + 0x14);
        puVar15 = puVar12 + (1 - iVar5);
        if ((int)puVar15 < 0) goto LAB_0c31029a;
        uVar8 = (int)*(undefined1 **)(unaff_r8 + 0x1c) - iVar5;
        if (uVar8 < 0x3fffffff) {
          puVar7 = (undefined1 *)(uVar8 * 2);
          if (((undefined1 *)(uVar8 * 2) < puVar15) ||
             (puVar15 = puVar7, puVar7 != (undefined1 *)0x0)) goto LAB_0c3104ac;
        }
        else {
          puVar15 = (undefined1 *)0x7fffffff;
LAB_0c3104ac:
          puVar7 = (undefined1 *)FUN_0c689664(puVar15);
          puVar15 = puVar15 + (int)puVar7;
        }
        puVar3 = puVar12 + ((int)puVar7 - iVar5);
        if (puVar3 != (undefined1 *)0x0) {
          puVar12[(int)puVar7 - iVar5] = uVar1;
        }
        puVar7 = *(undefined1 **)(unaff_r8 + 0x14);
        puVar14 = *(undefined1 **)(unaff_r8 + 0x18);
        puVar16 = puVar3 + 1;
        puVar6 = puVar3;
        puVar12 = puVar14;
        if (puVar14 != puVar7) {
          do {
            puVar12 = puVar12 + -1;
            puVar6[-1] = *puVar12;
            puVar6 = puVar6 + -1;
          } while (puVar7 != puVar12);
          puVar3 = puVar3 + ((int)puVar7 - (int)puVar14);
        }
        iVar5 = *(int *)(unaff_r8 + 0x1c);
        *(undefined1 **)(unaff_r8 + 0x14) = puVar3;
        *(undefined1 **)(unaff_r8 + 0x18) = puVar16;
        *(undefined1 **)(unaff_r8 + 0x1c) = puVar15;
        goto joined_r0x0c310468;
      }
      if (puVar12 != (undefined1 *)0x0) {
        *puVar12 = uVar1;
      }
      *(undefined1 **)(unaff_r8 + 0x18) = puVar12 + 1;
    }
LAB_0c310292:
    pcVar10 = pcVar10 + 1;
    pcVar11 = pcVar10;
    if (param_3 == pcVar10) goto LAB_0c31029a;
  }
  do {
    pcVar10 = (char *)FUN_0c30f028(param_1,pcVar11,param_3,unaff_r8);
    bVar17 = pcVar11 != pcVar10;
    pcVar11 = pcVar10;
  } while (bVar17);
  if (param_3 == pcVar10) goto LAB_0c31029a;
  cVar4 = *pcVar10;
  if (cVar4 != '-') goto LAB_0c310142;
  if (*(char *)(unaff_r8 + 0x55) != '\0') goto LAB_0c31029e;
  puVar15 = *(undefined1 **)(unaff_r8 + 0x18);
  puVar12 = *(undefined1 **)(unaff_r8 + 0x1c);
  if (*(char *)(unaff_r8 + 0x56) == '\0') {
    if (puVar15 != puVar12) goto LAB_0c3101f0;
    uVar13 = (int)puVar15 - *(int *)(unaff_r8 + 0x14);
    uVar8 = uVar13 + 1;
    if ((int)uVar8 < 0) goto LAB_0c31029a;
    uVar9 = 0x3fffffff;
    if (uVar13 < 0x3fffffff) {
      uVar9 = uVar13 * 2;
      if ((uVar13 * 2 < uVar8) || (uVar8 = uVar9, uVar9 != 0)) goto LAB_0c31048e;
      puVar7 = (undefined1 *)0x0;
      iVar5 = 0;
    }
    else {
      uVar8 = 0x7fffffff;
LAB_0c31048e:
      iVar5 = FUN_0c689664(uVar8);
      puVar7 = (undefined1 *)(uVar8 + iVar5);
    }
    uVar1 = (undefined1)uVar9;
    puVar12 = (undefined1 *)(iVar5 + uVar13);
    if (puVar12 != (undefined1 *)0x0) {
      uVar1 = 0x2d;
    }
    if (puVar12 != (undefined1 *)0x0) {
      *(undefined1 *)(iVar5 + uVar13) = uVar1;
    }
    puVar3 = *(undefined1 **)(unaff_r8 + 0x14);
    puVar14 = *(undefined1 **)(unaff_r8 + 0x18);
    puVar16 = puVar12 + 1;
    puVar6 = puVar12;
    puVar15 = puVar14;
    if (puVar14 == puVar3) goto LAB_0c3101d4;
    do {
      puVar15 = puVar15 + -1;
      puVar6[-1] = *puVar15;
      puVar6 = puVar6 + -1;
    } while (puVar3 != puVar15);
  }
  else {
    if (puVar15 < puVar12) {
LAB_0c3101f0:
      if (puVar15 != (undefined1 *)0x0) {
        *puVar15 = 0x2d;
      }
      *(undefined1 **)(unaff_r8 + 0x18) = puVar15 + 1;
      goto LAB_0c3101fa;
    }
    iVar5 = *(int *)(unaff_r8 + 0x14);
    puVar7 = puVar15 + (1 - iVar5);
    if ((int)puVar7 < 0) goto LAB_0c31029a;
    puVar3 = (undefined1 *)0x3fffffff;
    uVar8 = (int)puVar12 - iVar5;
    if (uVar8 < 0x3fffffff) {
      puVar3 = (undefined1 *)(uVar8 * 2);
      if (((undefined1 *)(uVar8 * 2) < puVar7) || (puVar7 = puVar3, puVar3 != (undefined1 *)0x0))
      goto LAB_0c310472;
      puVar7 = (undefined1 *)0x0;
      iVar2 = 0;
    }
    else {
      puVar7 = (undefined1 *)0x7fffffff;
LAB_0c310472:
      iVar2 = FUN_0c689664(puVar7);
      puVar7 = puVar7 + iVar2;
    }
    uVar1 = SUB41(puVar3,0);
    puVar12 = puVar15 + (iVar2 - iVar5);
    if (puVar12 != (undefined1 *)0x0) {
      uVar1 = 0x2d;
    }
    if (puVar12 != (undefined1 *)0x0) {
      puVar15[iVar2 - iVar5] = uVar1;
    }
    puVar3 = *(undefined1 **)(unaff_r8 + 0x14);
    puVar14 = *(undefined1 **)(unaff_r8 + 0x18);
    puVar16 = puVar12 + 1;
    puVar6 = puVar12;
    puVar15 = puVar14;
    if (puVar14 == puVar3) goto LAB_0c3101d4;
    do {
      puVar15 = puVar15 + -1;
      puVar6[-1] = *puVar15;
      puVar6 = puVar6 + -1;
    } while (puVar3 != puVar15);
  }
  puVar12 = puVar12 + ((int)puVar3 - (int)puVar14);
LAB_0c3101d4:
  *(undefined1 **)(unaff_r8 + 0x14) = puVar12;
  *(undefined1 **)(unaff_r8 + 0x18) = puVar16;
  iVar5 = *(int *)(unaff_r8 + 0x1c);
  *(undefined1 **)(unaff_r8 + 0x1c) = puVar7;
  do {
    if (puVar3 != (undefined1 *)0x0) {
      FUN_0c688864(puVar3,iVar5 - (int)puVar3);
    }
LAB_0c3101fa:
    if (param_3 != pcVar10 + 1) {
      cVar4 = pcVar10[1];
      pcVar10 = pcVar10 + 1;
LAB_0c310142:
      if (cVar4 == ']') {
        return pcVar10 + 1;
      }
    }
LAB_0c31029a:
    do {
      heapcheck();
LAB_0c31029e:
      uVar1 = (**(code **)(**(int **)(unaff_r8 + 0xc) + 0x14))();
      puVar12 = *(undefined1 **)(unaff_r8 + 0x18);
      if (puVar12 < *(undefined1 **)(unaff_r8 + 0x1c)) goto code_r0x0c3102b2;
      iVar5 = *(int *)(unaff_r8 + 0x14);
      puVar15 = puVar12 + (1 - iVar5);
    } while ((int)puVar15 < 0);
    uVar8 = (int)*(undefined1 **)(unaff_r8 + 0x1c) - iVar5;
    if (uVar8 < 0x3fffffff) {
      puVar7 = (undefined1 *)(uVar8 * 2);
      if (((undefined1 *)(uVar8 * 2) < puVar15) || (puVar15 = puVar7, puVar7 != (undefined1 *)0x0))
      goto LAB_0c310480;
    }
    else {
      puVar15 = (undefined1 *)0x7fffffff;
LAB_0c310480:
      puVar7 = (undefined1 *)FUN_0c689664(puVar15);
      puVar15 = puVar15 + (int)puVar7;
    }
    puVar6 = puVar12 + ((int)puVar7 - iVar5);
    if (puVar6 != (undefined1 *)0x0) {
      puVar12[(int)puVar7 - iVar5] = uVar1;
    }
    puVar3 = *(undefined1 **)(unaff_r8 + 0x14);
    puVar16 = *(undefined1 **)(unaff_r8 + 0x18);
    puVar14 = puVar6 + 1;
    puVar7 = puVar6;
    puVar12 = puVar16;
    if (puVar16 != puVar3) {
      do {
        puVar12 = puVar12 + -1;
        puVar7[-1] = *puVar12;
        puVar7 = puVar7 + -1;
      } while (puVar3 != puVar12);
      puVar6 = puVar6 + ((int)puVar3 - (int)puVar16);
    }
    *(undefined1 **)(unaff_r8 + 0x14) = puVar6;
    *(undefined1 **)(unaff_r8 + 0x18) = puVar14;
    iVar5 = *(int *)(unaff_r8 + 0x1c);
    *(undefined1 **)(unaff_r8 + 0x1c) = puVar15;
  } while( true );
code_r0x0c3102b2:
  if (puVar12 != (undefined1 *)0x0) {
    *puVar12 = uVar1;
  }
  *(undefined1 **)(unaff_r8 + 0x18) = puVar12 + 1;
  goto LAB_0c3101fa;
}


