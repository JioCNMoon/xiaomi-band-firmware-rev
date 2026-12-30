// FUN_0c84b718 @ 0xc84b718  (thumb)

char * FUN_0c84b718(int param_1,char *param_2,char *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  undefined1 *puVar11;
  char *pcVar12;
  uint uVar13;
  char *pcVar14;
  undefined1 *puVar15;
  uint uVar16;
  undefined1 *puVar17;
  int unaff_r9;
  char *pcVar18;
  char *pcVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  bool bVar22;
  
  if ((param_2 == param_3) || (*param_2 != '[')) {
    return param_2;
  }
  pcVar14 = param_2 + 1;
  if (pcVar14 == param_3) goto LAB_0c84b8d6;
  if (param_2[1] == '^') {
    unaff_r9 = FUN_0c30d820(param_1,1,0x5e,param_4,param_4);
    pcVar14 = param_2 + 2;
    if (pcVar14 == param_3) goto LAB_0c84b8d6;
  }
  else {
    unaff_r9 = FUN_0c30d820(param_1,0,param_2[1],param_4,param_4);
  }
  pcVar8 = pcVar14;
  if (((*(ushort *)(param_1 + 0xc) & 0x1f0) != 0) && (*pcVar14 == ']')) {
    if (*(char *)(unaff_r9 + 0x55) == '\0') {
      param_2 = *(char **)(unaff_r9 + 0x18);
      pcVar8 = *(char **)(unaff_r9 + 0x1c);
      if (*(char *)(unaff_r9 + 0x56) == '\0') {
        if (param_2 != pcVar8) goto LAB_0c84b8fa;
        iVar6 = *(int *)(unaff_r9 + 0x14);
        param_2 = param_2 + -iVar6;
        pcVar18 = param_2 + 1;
        if ((int)pcVar18 < 0) goto LAB_0c84b8d6;
        if (param_2 < (char *)0x3fffffff) {
          if (((char *)((int)param_2 * 2) < pcVar18) ||
             (pcVar18 = (char *)((int)param_2 * 2), (char *)((int)param_2 * 2) != (char *)0x0))
          goto LAB_0c84baf6;
          iVar3 = 0;
          pcVar18 = (char *)0x0;
        }
        else {
          pcVar18 = (char *)0x7fffffff;
LAB_0c84baf6:
          iVar3 = FUN_0c689664(pcVar18);
          pcVar18 = pcVar18 + iVar3;
        }
        cVar2 = (char)iVar6;
        pcVar8 = param_2 + iVar3;
        if (pcVar8 != (char *)0x0) {
          cVar2 = ']';
        }
        if (pcVar8 != (char *)0x0) {
          param_2[iVar3] = cVar2;
        }
        pcVar4 = *(char **)(unaff_r9 + 0x14);
        param_2 = *(char **)(unaff_r9 + 0x18);
        pcVar19 = pcVar8 + 1;
        pcVar10 = pcVar8;
        pcVar12 = param_2;
        if (param_2 != pcVar4) {
          do {
            pcVar12 = pcVar12 + -1;
            pcVar10[-1] = *pcVar12;
            pcVar10 = pcVar10 + -1;
          } while (pcVar4 != pcVar12);
          goto LAB_0c84b8b6;
        }
      }
      else {
        if (param_2 < pcVar8) {
LAB_0c84b8fa:
          if (param_2 != (char *)0x0) {
            *param_2 = ']';
          }
          *(char **)(unaff_r9 + 0x18) = param_2 + 1;
          goto LAB_0c84b8ce;
        }
        param_2 = param_2 + -*(int *)(unaff_r9 + 0x14);
        pcVar18 = param_2 + 1;
        if ((int)pcVar18 < 0) goto LAB_0c84b8d6;
        pcVar12 = (char *)0x3fffffff;
        uVar9 = (int)pcVar8 - *(int *)(unaff_r9 + 0x14);
        if (uVar9 < 0x3fffffff) {
          pcVar12 = (char *)(uVar9 * 2);
          if (((char *)(uVar9 * 2) < pcVar18) || (pcVar18 = pcVar12, pcVar12 != (char *)0x0))
          goto LAB_0c84bad8;
          iVar6 = 0;
          pcVar18 = (char *)0x0;
        }
        else {
          pcVar18 = (char *)0x7fffffff;
LAB_0c84bad8:
          iVar6 = FUN_0c689664(pcVar18);
          pcVar18 = pcVar18 + iVar6;
        }
        cVar2 = (char)pcVar12;
        pcVar8 = param_2 + iVar6;
        if (pcVar8 != (char *)0x0) {
          cVar2 = ']';
        }
        if (pcVar8 != (char *)0x0) {
          param_2[iVar6] = cVar2;
        }
        pcVar4 = *(char **)(unaff_r9 + 0x14);
        param_2 = *(char **)(unaff_r9 + 0x18);
        pcVar19 = pcVar8 + 1;
        pcVar10 = pcVar8;
        pcVar12 = param_2;
        if (param_2 != pcVar4) {
          do {
            pcVar12 = pcVar12 + -1;
            pcVar10[-1] = *pcVar12;
            pcVar10 = pcVar10 + -1;
          } while (pcVar12 != pcVar4);
LAB_0c84b8b6:
          param_2 = pcVar4 + -(int)param_2;
          pcVar8 = pcVar8 + (int)param_2;
        }
      }
      iVar6 = *(int *)(unaff_r9 + 0x1c);
      *(char **)(unaff_r9 + 0x14) = pcVar8;
      *(char **)(unaff_r9 + 0x18) = pcVar19;
      *(char **)(unaff_r9 + 0x1c) = pcVar18;
joined_r0x0c84baa4:
      if (pcVar4 != (char *)0x0) {
        FUN_0c688864(pcVar4,iVar6 - (int)pcVar4);
      }
    }
    else {
      cVar2 = (**(code **)(**(int **)(unaff_r9 + 0xc) + 0x14))();
      param_2 = *(char **)(unaff_r9 + 0x18);
      if (*(char **)(unaff_r9 + 0x1c) <= param_2) {
        param_2 = param_2 + -*(int *)(unaff_r9 + 0x14);
        pcVar8 = param_2 + 1;
        if ((int)pcVar8 < 0) goto LAB_0c84b8d6;
        uVar9 = (int)*(char **)(unaff_r9 + 0x1c) - *(int *)(unaff_r9 + 0x14);
        if (uVar9 < 0x3fffffff) {
          pcVar18 = (char *)(uVar9 * 2);
          if (((char *)(uVar9 * 2) < pcVar8) || (pcVar8 = pcVar18, pcVar18 != (char *)0x0))
          goto LAB_0c84bae8;
        }
        else {
          pcVar8 = (char *)0x7fffffff;
LAB_0c84bae8:
          pcVar18 = (char *)FUN_0c689664(pcVar8);
          pcVar8 = pcVar8 + (int)pcVar18;
        }
        pcVar12 = pcVar18 + (int)param_2;
        if (pcVar12 != (char *)0x0) {
          pcVar18[(int)param_2] = cVar2;
        }
        pcVar4 = *(char **)(unaff_r9 + 0x14);
        param_2 = *(char **)(unaff_r9 + 0x18);
        pcVar19 = pcVar12 + 1;
        pcVar10 = pcVar12;
        pcVar18 = param_2;
        if (param_2 != pcVar4) {
          do {
            pcVar18 = pcVar18 + -1;
            pcVar10[-1] = *pcVar18;
            pcVar10 = pcVar10 + -1;
          } while (pcVar4 != pcVar18);
          param_2 = pcVar4 + -(int)param_2;
          pcVar12 = pcVar12 + (int)param_2;
        }
        iVar6 = *(int *)(unaff_r9 + 0x1c);
        *(char **)(unaff_r9 + 0x14) = pcVar12;
        *(char **)(unaff_r9 + 0x18) = pcVar19;
        *(char **)(unaff_r9 + 0x1c) = pcVar8;
        goto joined_r0x0c84baa4;
      }
      if (param_2 != (char *)0x0) {
        *param_2 = cVar2;
      }
      *(char **)(unaff_r9 + 0x18) = param_2 + 1;
    }
LAB_0c84b8ce:
    pcVar8 = pcVar14 + 1;
    if (pcVar14 + 1 == param_3) goto LAB_0c84b8d6;
  }
  do {
    param_2 = (char *)FUN_0c84a688(param_1,pcVar8,param_3,unaff_r9);
    bVar22 = pcVar8 != param_2;
    pcVar8 = param_2;
  } while (bVar22);
  if (param_2 == param_3) goto LAB_0c84b8d6;
  cVar2 = *param_2;
  if (cVar2 != '-') goto LAB_0c84b77c;
  if (*(char *)(unaff_r9 + 0x55) != '\0') goto LAB_0c84b8da;
  puVar20 = *(undefined1 **)(unaff_r9 + 0x18);
  puVar15 = *(undefined1 **)(unaff_r9 + 0x1c);
  if (*(char *)(unaff_r9 + 0x56) == '\0') {
    if (puVar20 != puVar15) goto LAB_0c84b82c;
    uVar16 = (int)puVar20 - *(int *)(unaff_r9 + 0x14);
    uVar9 = uVar16 + 1;
    if ((int)uVar9 < 0) goto LAB_0c84b8d6;
    uVar13 = 0x3fffffff;
    if (uVar16 < 0x3fffffff) {
      uVar13 = uVar16 * 2;
      if ((uVar16 * 2 < uVar9) || (uVar9 = uVar13, uVar13 != 0)) goto LAB_0c84baca;
      puVar11 = (undefined1 *)0x0;
      iVar6 = 0;
    }
    else {
      uVar9 = 0x7fffffff;
LAB_0c84baca:
      iVar6 = FUN_0c689664(uVar9);
      puVar11 = (undefined1 *)(uVar9 + iVar6);
    }
    uVar1 = (undefined1)uVar13;
    puVar15 = (undefined1 *)(iVar6 + uVar16);
    if (puVar15 != (undefined1 *)0x0) {
      uVar1 = 0x2d;
    }
    if (puVar15 != (undefined1 *)0x0) {
      *(undefined1 *)(iVar6 + uVar16) = uVar1;
    }
    puVar5 = *(undefined1 **)(unaff_r9 + 0x14);
    puVar17 = *(undefined1 **)(unaff_r9 + 0x18);
    puVar21 = puVar15 + 1;
    puVar7 = puVar15;
    puVar20 = puVar17;
    if (puVar17 == puVar5) goto LAB_0c84b810;
    do {
      puVar20 = puVar20 + -1;
      puVar7[-1] = *puVar20;
      puVar7 = puVar7 + -1;
    } while (puVar5 != puVar20);
  }
  else {
    if (puVar20 < puVar15) {
LAB_0c84b82c:
      if (puVar20 != (undefined1 *)0x0) {
        *puVar20 = 0x2d;
      }
      *(undefined1 **)(unaff_r9 + 0x18) = puVar20 + 1;
      goto LAB_0c84b836;
    }
    iVar6 = *(int *)(unaff_r9 + 0x14);
    puVar11 = puVar20 + (1 - iVar6);
    if ((int)puVar11 < 0) goto LAB_0c84b8d6;
    puVar5 = (undefined1 *)0x3fffffff;
    uVar9 = (int)puVar15 - iVar6;
    if (uVar9 < 0x3fffffff) {
      puVar5 = (undefined1 *)(uVar9 * 2);
      if (((undefined1 *)(uVar9 * 2) < puVar11) || (puVar11 = puVar5, puVar5 != (undefined1 *)0x0))
      goto LAB_0c84baae;
      puVar11 = (undefined1 *)0x0;
      iVar3 = 0;
    }
    else {
      puVar11 = (undefined1 *)0x7fffffff;
LAB_0c84baae:
      iVar3 = FUN_0c689664(puVar11);
      puVar11 = puVar11 + iVar3;
    }
    uVar1 = SUB41(puVar5,0);
    puVar15 = puVar20 + (iVar3 - iVar6);
    if (puVar15 != (undefined1 *)0x0) {
      uVar1 = 0x2d;
    }
    if (puVar15 != (undefined1 *)0x0) {
      puVar20[iVar3 - iVar6] = uVar1;
    }
    puVar5 = *(undefined1 **)(unaff_r9 + 0x14);
    puVar17 = *(undefined1 **)(unaff_r9 + 0x18);
    puVar21 = puVar15 + 1;
    puVar7 = puVar15;
    puVar20 = puVar17;
    if (puVar17 == puVar5) goto LAB_0c84b810;
    do {
      puVar20 = puVar20 + -1;
      puVar7[-1] = *puVar20;
      puVar7 = puVar7 + -1;
    } while (puVar5 != puVar20);
  }
  puVar15 = puVar15 + ((int)puVar5 - (int)puVar17);
LAB_0c84b810:
  *(undefined1 **)(unaff_r9 + 0x14) = puVar15;
  *(undefined1 **)(unaff_r9 + 0x18) = puVar21;
  iVar6 = *(int *)(unaff_r9 + 0x1c);
  *(undefined1 **)(unaff_r9 + 0x1c) = puVar11;
  do {
    if (puVar5 != (undefined1 *)0x0) {
      FUN_0c688864(puVar5,iVar6 - (int)puVar5);
    }
LAB_0c84b836:
    if (param_2 + 1 != param_3) {
      cVar2 = param_2[1];
      param_2 = param_2 + 1;
LAB_0c84b77c:
      if (cVar2 == ']') {
        return param_2 + 1;
      }
    }
LAB_0c84b8d6:
    do {
      heapcheck();
LAB_0c84b8da:
      uVar1 = (**(code **)(**(int **)(unaff_r9 + 0xc) + 0x14))();
      puVar15 = *(undefined1 **)(unaff_r9 + 0x18);
      if (puVar15 < *(undefined1 **)(unaff_r9 + 0x1c)) goto code_r0x0c84b8ee;
      iVar6 = *(int *)(unaff_r9 + 0x14);
      puVar20 = puVar15 + (1 - iVar6);
    } while ((int)puVar20 < 0);
    uVar9 = (int)*(undefined1 **)(unaff_r9 + 0x1c) - iVar6;
    if (uVar9 < 0x3fffffff) {
      puVar11 = (undefined1 *)(uVar9 * 2);
      if (((undefined1 *)(uVar9 * 2) < puVar20) || (puVar20 = puVar11, puVar11 != (undefined1 *)0x0)
         ) goto LAB_0c84babc;
    }
    else {
      puVar20 = (undefined1 *)0x7fffffff;
LAB_0c84babc:
      puVar11 = (undefined1 *)FUN_0c689664(puVar20);
      puVar20 = puVar20 + (int)puVar11;
    }
    puVar7 = puVar15 + ((int)puVar11 - iVar6);
    if (puVar7 != (undefined1 *)0x0) {
      puVar15[(int)puVar11 - iVar6] = uVar1;
    }
    puVar5 = *(undefined1 **)(unaff_r9 + 0x14);
    puVar21 = *(undefined1 **)(unaff_r9 + 0x18);
    puVar17 = puVar7 + 1;
    puVar11 = puVar7;
    puVar15 = puVar21;
    if (puVar21 != puVar5) {
      do {
        puVar15 = puVar15 + -1;
        puVar11[-1] = *puVar15;
        puVar11 = puVar11 + -1;
      } while (puVar5 != puVar15);
      puVar7 = puVar7 + ((int)puVar5 - (int)puVar21);
    }
    *(undefined1 **)(unaff_r9 + 0x14) = puVar7;
    *(undefined1 **)(unaff_r9 + 0x18) = puVar17;
    iVar6 = *(int *)(unaff_r9 + 0x1c);
    *(undefined1 **)(unaff_r9 + 0x1c) = puVar20;
  } while( true );
code_r0x0c84b8ee:
  if (puVar15 != (undefined1 *)0x0) {
    *puVar15 = uVar1;
  }
  *(undefined1 **)(unaff_r9 + 0x18) = puVar15 + 1;
  goto LAB_0c84b836;
}


