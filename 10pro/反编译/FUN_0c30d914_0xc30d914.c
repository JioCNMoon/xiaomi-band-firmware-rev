// FUN_0c30d914 @ 0xc30d914  (thumb)

char * FUN_0c30d914(undefined4 param_1,char *param_2,char *param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint uVar14;
  undefined1 *puVar15;
  uint uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined8 uVar20;
  
  if (param_2 == param_3) {
    return param_2;
  }
  cVar1 = *param_2;
  if (cVar1 == 'D') {
    uVar9 = 1;
LAB_0c30daa8:
    iVar3 = FUN_0c30d820(param_1,uVar9);
    *(ushort *)(iVar3 + 0x50) = *(ushort *)(iVar3 + 0x50) | 0x40;
    return param_2 + 1;
  }
  if (0x24 < (byte)(cVar1 + 0xadU)) {
LAB_0c30d960:
    return param_2;
  }
  switch(cVar1) {
  case 'S':
    uVar9 = 1;
    goto code_r0x0c30da08;
  default:
    goto LAB_0c30d960;
  case 'W':
    iVar3 = FUN_0c30d820(param_1,1);
    *(ushort *)(iVar3 + 0x50) = *(ushort *)(iVar3 + 0x50) | 0x60;
    if (*(char *)(iVar3 + 0x55) != '\0') {
      uVar2 = (**(code **)(**(int **)(iVar3 + 0xc) + 0x14))(*(int **)(iVar3 + 0xc),0x5f);
      puVar11 = *(undefined1 **)(iVar3 + 0x18);
      if (puVar11 < *(undefined1 **)(iVar3 + 0x1c)) {
code_r0x0c30dbb4:
        if (puVar11 != (undefined1 *)0x0) {
          *puVar11 = uVar2;
        }
        *(undefined1 **)(iVar3 + 0x18) = puVar11 + 1;
        goto code_r0x0c30dad8;
      }
      iVar8 = *(int *)(iVar3 + 0x14);
      puVar15 = puVar11 + (1 - iVar8);
      if ((int)puVar15 < 0) goto code_r0x0c30dcce;
      uVar12 = (int)*(undefined1 **)(iVar3 + 0x1c) - iVar8;
      if (uVar12 < 0x3fffffff) {
        puVar17 = (undefined1 *)(uVar12 * 2);
        if (((undefined1 *)(uVar12 * 2) < puVar15) ||
           (puVar15 = puVar17, puVar17 != (undefined1 *)0x0)) goto code_r0x0c30dca2;
      }
      else {
        puVar15 = (undefined1 *)0x7fffffff;
code_r0x0c30dca2:
        puVar17 = (undefined1 *)FUN_0c689664(puVar15);
        puVar15 = puVar15 + (int)puVar17;
      }
      puVar10 = puVar11 + ((int)puVar17 - iVar8);
      if (puVar10 != (undefined1 *)0x0) {
        puVar11[(int)puVar17 - iVar8] = uVar2;
      }
      puVar13 = *(undefined1 **)(iVar3 + 0x14);
      puVar19 = *(undefined1 **)(iVar3 + 0x18);
      puVar18 = puVar10 + 1;
      puVar17 = puVar10;
      puVar11 = puVar19;
      if (puVar19 != puVar13) {
        do {
          puVar11 = puVar11 + -1;
          puVar17[-1] = *puVar11;
          puVar17 = puVar17 + -1;
        } while (puVar13 != puVar11);
        goto code_r0x0c30db9e;
      }
      goto code_r0x0c30dba4;
    }
    puVar15 = *(undefined1 **)(iVar3 + 0x18);
    puVar11 = *(undefined1 **)(iVar3 + 0x1c);
    if (*(char *)(iVar3 + 0x56) == '\0') {
      if (puVar11 != puVar15) goto code_r0x0c30dace;
      uVar16 = (int)puVar11 - *(int *)(iVar3 + 0x14);
      uVar12 = uVar16 + 1;
      if ((int)uVar12 < 0) goto code_r0x0c30dcce;
      uVar14 = 0x3fffffff;
      if (uVar16 < 0x3fffffff) {
        uVar14 = uVar16 * 2;
        if ((uVar16 * 2 < uVar12) || (uVar12 = uVar14, uVar14 != 0)) goto code_r0x0c30dcc2;
        iVar8 = 0;
        puVar17 = (undefined1 *)0x0;
      }
      else {
        uVar12 = 0x7fffffff;
code_r0x0c30dcc2:
        iVar8 = FUN_0c689664(uVar12);
        puVar17 = (undefined1 *)(iVar8 + uVar12);
      }
      uVar2 = (undefined1)uVar14;
      puVar11 = (undefined1 *)(iVar8 + uVar16);
      if (puVar11 != (undefined1 *)0x0) {
        uVar2 = 0x5f;
      }
      if (puVar11 != (undefined1 *)0x0) {
        *(undefined1 *)(iVar8 + uVar16) = uVar2;
      }
      puVar13 = *(undefined1 **)(iVar3 + 0x14);
      puVar19 = *(undefined1 **)(iVar3 + 0x18);
      puVar18 = puVar11 + 1;
      puVar10 = puVar11;
      puVar15 = puVar19;
      if (puVar19 == puVar13) goto code_r0x0c30d9f2;
      do {
        puVar15 = puVar15 + -1;
        puVar10[-1] = *puVar15;
        puVar10 = puVar10 + -1;
      } while (puVar13 != puVar15);
    }
    else {
      if (puVar15 < puVar11) {
code_r0x0c30dace:
        if (puVar15 != (undefined1 *)0x0) {
          *puVar15 = 0x5f;
        }
        *(undefined1 **)(iVar3 + 0x18) = puVar15 + 1;
        goto code_r0x0c30dad8;
      }
      iVar8 = *(int *)(iVar3 + 0x14);
      puVar17 = puVar15 + (1 - iVar8);
      if ((int)puVar17 < 0) {
code_r0x0c30dcce:
        uVar20 = heapcheck();
        iVar3 = (int)uVar20;
        if ((int)((uint)*(ushort *)(iVar3 + 0xc) << 0x1f) < 0) {
          pcVar6 = (char *)FUN_0c689664(0x18);
          pcVar5 = pcVar6;
          if (pcVar6 != (char *)0x0) {
            *(undefined4 *)(pcVar6 + 4) = *(undefined4 *)(*(int *)(iVar3 + 0x24) + 4);
            pcVar6[0] = 'H';
            pcVar6[1] = '\b';
            pcVar6[2] = -0x30;
            pcVar6[3] = ',';
            FUN_0c150f80(pcVar6 + 8,iVar3);
            piVar7 = *(int **)(iVar3 + 4);
            uVar9 = *(undefined4 *)(iVar3 + 8);
            *(int **)(pcVar6 + 0xc) = piVar7;
            *(undefined4 *)(pcVar6 + 0x10) = uVar9;
            pcVar5 = (char *)(**(code **)(*piVar7 + 0x14))(piVar7,(int)((ulonglong)uVar20 >> 0x20));
            pcVar6[0x14] = (char)pcVar5;
          }
        }
        else {
          cVar1 = (char)((ulonglong)uVar20 >> 0x20);
          if (-1 < (int)((uint)*(ushort *)(iVar3 + 0xc) << 0x1c)) {
            pcVar5 = (char *)FUN_0c689664(0xc);
            iVar8 = *(int *)(iVar3 + 0x24);
            if (pcVar5 != (char *)0x0) {
              uVar9 = *(undefined4 *)(iVar8 + 4);
              pcVar5[8] = cVar1;
              pcVar5[0] = 'x';
              pcVar5[1] = '\b';
              pcVar5[2] = -0x30;
              pcVar5[3] = ',';
              *(undefined4 *)(pcVar5 + 4) = uVar9;
            }
            *(char **)(iVar8 + 4) = pcVar5;
            *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(*(int *)(iVar3 + 0x24) + 4);
            return pcVar5;
          }
          pcVar6 = (char *)FUN_0c689664(0x18);
          pcVar5 = pcVar6;
          if (pcVar6 != (char *)0x0) {
            *(undefined4 *)(pcVar6 + 4) = *(undefined4 *)(*(int *)(iVar3 + 0x24) + 4);
            pcVar6[0] = '`';
            pcVar6[1] = '\b';
            pcVar6[2] = -0x30;
            pcVar6[3] = ',';
            pcVar5 = (char *)FUN_0c150f80(pcVar6 + 8,iVar3);
            uVar9 = *(undefined4 *)(iVar3 + 8);
            *(undefined4 *)(pcVar6 + 0xc) = *(undefined4 *)(iVar3 + 4);
            *(undefined4 *)(pcVar6 + 0x10) = uVar9;
            pcVar6[0x14] = cVar1;
          }
        }
        *(char **)(*(int *)(iVar3 + 0x24) + 4) = pcVar6;
        *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(*(int *)(iVar3 + 0x24) + 4);
        return pcVar5;
      }
      puVar13 = (undefined1 *)0x3fffffff;
      uVar12 = (int)puVar11 - iVar8;
      if (uVar12 < 0x3fffffff) {
        puVar13 = (undefined1 *)(uVar12 * 2);
        if (((undefined1 *)(uVar12 * 2) < puVar17) ||
           (puVar17 = puVar13, puVar13 != (undefined1 *)0x0)) goto code_r0x0c30dc72;
        iVar4 = 0;
        puVar17 = (undefined1 *)0x0;
      }
      else {
        puVar17 = (undefined1 *)0x7fffffff;
code_r0x0c30dc72:
        iVar4 = FUN_0c689664(puVar17);
        puVar17 = puVar17 + iVar4;
      }
      uVar2 = SUB41(puVar13,0);
      puVar11 = puVar15 + (iVar4 - iVar8);
      if (puVar11 != (undefined1 *)0x0) {
        uVar2 = 0x5f;
      }
      if (puVar11 != (undefined1 *)0x0) {
        puVar15[iVar4 - iVar8] = uVar2;
      }
      puVar13 = *(undefined1 **)(iVar3 + 0x14);
      puVar19 = *(undefined1 **)(iVar3 + 0x18);
      puVar18 = puVar11 + 1;
      puVar10 = puVar11;
      puVar15 = puVar19;
      if (puVar19 == puVar13) goto code_r0x0c30d9f2;
      do {
        puVar15 = puVar15 + -1;
        puVar10[-1] = *puVar15;
        puVar10 = puVar10 + -1;
      } while (puVar13 != puVar15);
    }
code_r0x0c30d9ec:
    puVar11 = puVar11 + ((int)puVar13 - (int)puVar19);
code_r0x0c30d9f2:
    *(undefined1 **)(iVar3 + 0x14) = puVar11;
    iVar8 = *(int *)(iVar3 + 0x1c);
    *(undefined1 **)(iVar3 + 0x18) = puVar18;
    *(undefined1 **)(iVar3 + 0x1c) = puVar17;
    break;
  case 'd':
    uVar9 = 0;
    goto LAB_0c30daa8;
  case 's':
    uVar9 = 0;
code_r0x0c30da08:
    iVar3 = FUN_0c30d820(param_1,uVar9);
    *(ushort *)(iVar3 + 0x50) = *(ushort *)(iVar3 + 0x50) | 1;
    return param_2 + 1;
  case 'w':
    iVar3 = FUN_0c30d820(param_1,0);
    *(ushort *)(iVar3 + 0x50) = *(ushort *)(iVar3 + 0x50) | 0x60;
    if (*(char *)(iVar3 + 0x55) == '\0') {
      puVar15 = *(undefined1 **)(iVar3 + 0x18);
      puVar11 = *(undefined1 **)(iVar3 + 0x1c);
      if (*(char *)(iVar3 + 0x56) == '\0') {
        if (puVar15 != puVar11) goto code_r0x0c30dace;
        uVar16 = (int)puVar15 - *(int *)(iVar3 + 0x14);
        uVar12 = uVar16 + 1;
        if ((int)uVar12 < 0) goto code_r0x0c30dcce;
        uVar14 = 0x3fffffff;
        if (uVar16 < 0x3fffffff) {
          uVar14 = uVar16 * 2;
          if ((uVar16 * 2 < uVar12) || (uVar12 = uVar14, uVar14 != 0)) goto code_r0x0c30dcb2;
          iVar8 = 0;
          puVar17 = (undefined1 *)0x0;
        }
        else {
          uVar12 = 0x7fffffff;
code_r0x0c30dcb2:
          iVar8 = FUN_0c689664(uVar12);
          puVar17 = (undefined1 *)(iVar8 + uVar12);
        }
        uVar2 = (undefined1)uVar14;
        puVar11 = (undefined1 *)(iVar8 + uVar16);
        if (puVar11 != (undefined1 *)0x0) {
          uVar2 = 0x5f;
        }
        if (puVar11 != (undefined1 *)0x0) {
          *(undefined1 *)(iVar8 + uVar16) = uVar2;
        }
        puVar13 = *(undefined1 **)(iVar3 + 0x14);
        puVar19 = *(undefined1 **)(iVar3 + 0x18);
        puVar18 = puVar11 + 1;
        puVar10 = puVar11;
        puVar15 = puVar19;
        if (puVar19 != puVar13) {
          do {
            puVar15 = puVar15 + -1;
            puVar10[-1] = *puVar15;
            puVar10 = puVar10 + -1;
          } while (puVar15 != puVar13);
          goto code_r0x0c30d9ec;
        }
      }
      else {
        if (puVar15 < puVar11) goto code_r0x0c30dace;
        iVar8 = *(int *)(iVar3 + 0x14);
        puVar17 = puVar15 + (1 - iVar8);
        if ((int)puVar17 < 0) goto code_r0x0c30dcce;
        puVar13 = (undefined1 *)0x3fffffff;
        uVar12 = (int)puVar11 - iVar8;
        if (uVar12 < 0x3fffffff) {
          puVar13 = (undefined1 *)(uVar12 * 2);
          if (((undefined1 *)(uVar12 * 2) < puVar17) ||
             (puVar17 = puVar13, puVar13 != (undefined1 *)0x0)) goto code_r0x0c30dc82;
          iVar4 = 0;
          puVar17 = (undefined1 *)0x0;
        }
        else {
          puVar17 = (undefined1 *)0x7fffffff;
code_r0x0c30dc82:
          iVar4 = FUN_0c689664(puVar17);
          puVar17 = puVar17 + iVar4;
        }
        uVar2 = SUB41(puVar13,0);
        puVar11 = puVar15 + (iVar4 - iVar8);
        if (puVar11 != (undefined1 *)0x0) {
          uVar2 = 0x5f;
        }
        if (puVar11 != (undefined1 *)0x0) {
          puVar15[iVar4 - iVar8] = uVar2;
        }
        puVar13 = *(undefined1 **)(iVar3 + 0x14);
        puVar19 = *(undefined1 **)(iVar3 + 0x18);
        puVar18 = puVar11 + 1;
        puVar10 = puVar11;
        puVar15 = puVar19;
        if (puVar19 != puVar13) {
          do {
            puVar15 = puVar15 + -1;
            puVar10[-1] = *puVar15;
            puVar10 = puVar10 + -1;
          } while (puVar15 != puVar13);
          goto code_r0x0c30d9ec;
        }
      }
      goto code_r0x0c30d9f2;
    }
    uVar2 = (**(code **)(**(int **)(iVar3 + 0xc) + 0x14))(*(int **)(iVar3 + 0xc),0x5f);
    puVar11 = *(undefined1 **)(iVar3 + 0x18);
    if (puVar11 < *(undefined1 **)(iVar3 + 0x1c)) goto code_r0x0c30dbb4;
    iVar8 = *(int *)(iVar3 + 0x14);
    puVar15 = puVar11 + (1 - iVar8);
    if ((int)puVar15 < 0) goto code_r0x0c30dcce;
    uVar12 = (int)*(undefined1 **)(iVar3 + 0x1c) - iVar8;
    if (uVar12 < 0x3fffffff) {
      puVar17 = (undefined1 *)(uVar12 * 2);
      if (((undefined1 *)(uVar12 * 2) < puVar15) ||
         (puVar15 = puVar17, puVar17 != (undefined1 *)0x0)) goto code_r0x0c30dc92;
    }
    else {
      puVar15 = (undefined1 *)0x7fffffff;
code_r0x0c30dc92:
      puVar17 = (undefined1 *)FUN_0c689664(puVar15);
      puVar15 = puVar15 + (int)puVar17;
    }
    puVar10 = puVar11 + ((int)puVar17 - iVar8);
    if (puVar10 != (undefined1 *)0x0) {
      puVar11[(int)puVar17 - iVar8] = uVar2;
    }
    puVar13 = *(undefined1 **)(iVar3 + 0x14);
    puVar19 = *(undefined1 **)(iVar3 + 0x18);
    puVar18 = puVar10 + 1;
    puVar17 = puVar10;
    puVar11 = puVar19;
    if (puVar19 != puVar13) {
      do {
        puVar11 = puVar11 + -1;
        puVar17[-1] = *puVar11;
        puVar17 = puVar17 + -1;
      } while (puVar11 != puVar13);
code_r0x0c30db9e:
      puVar10 = puVar10 + ((int)puVar13 - (int)puVar19);
    }
code_r0x0c30dba4:
    *(undefined1 **)(iVar3 + 0x14) = puVar10;
    iVar8 = *(int *)(iVar3 + 0x1c);
    *(undefined1 **)(iVar3 + 0x18) = puVar18;
    *(undefined1 **)(iVar3 + 0x1c) = puVar15;
  }
  if (puVar13 != (undefined1 *)0x0) {
    FUN_0c688864(puVar13,iVar8 - (int)puVar13);
  }
code_r0x0c30dad8:
  return param_2 + 1;
}


