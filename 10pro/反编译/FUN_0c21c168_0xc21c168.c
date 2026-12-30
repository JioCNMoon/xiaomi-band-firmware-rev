// FUN_0c21c168 @ 0xc21c168  (thumb)

int * FUN_0c21c168(int *param_1,int param_2,int param_3,uint *param_4)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint *puVar10;
  undefined4 *puVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  int *piVar15;
  int unaff_r4;
  uint uVar16;
  uint *puVar17;
  int iVar18;
  char cVar19;
  char in_OV;
  char cVar20;
  bool bVar21;
  undefined1 uVar22;
  undefined8 uVar23;
  uint uStack_3c;
  
  if (param_2 == 0) {
    FUN_0c124180(0x2cb3dcc4,0x387,0);
  }
  else {
    in_OV = SCARRY4(param_3,1);
    param_4 = (uint *)(param_3 + 1);
    if ((int)param_4 < 0 == (bool)in_OV) {
      param_1[3] = (int)(param_1 + 3);
      param_1[4] = (int)(param_1 + 3);
      param_1[1] = (int)(param_1 + 1);
      param_1[2] = (int)(param_1 + 1);
      param_1[5] = (int)(param_1 + 5);
      param_1[6] = (int)(param_1 + 5);
      param_1[7] = 0;
      param_1[8] = 0;
      *param_1 = param_2;
      param_1[9] = param_3;
      return param_1;
    }
  }
  uVar7 = 0;
  bVar21 = true;
  cVar19 = '\0';
  uVar23 = FUN_0c124180(0x2cb3dcc4,0x388);
  puVar4 = (undefined4 *)((ulonglong)uVar23 >> 0x20);
  piVar3 = (int *)uVar23;
  if (!bVar21 && cVar19 == in_OV) {
    if ((bVar21 == false) || (param_4 == (uint *)0xffffffff)) {
      piVar3 = (int *)0xfffffff7;
    }
    else {
      *puVar4 = param_4;
    }
    return piVar3;
  }
  cVar19 = SBORROW4(unaff_r4,0xb3);
  uVar16 = uVar7 & 0xffffffe8;
  if (uVar16 == 0) {
    cVar20 = (int)uVar7 < 0;
    uVar22 = uVar7 == 0;
    cVar19 = '\0';
    if ((bool)uVar22) goto LAB_0c21c2f8;
    param_4 = (uint *)puVar4[9];
    cVar20 = (int)param_4 < 0;
    uVar22 = param_4 == (uint *)0x0;
    cVar19 = '\0';
    if ((bool)cVar20) goto LAB_0c21c302;
    cVar19 = SBORROW4((int)param_4,0x7fffffff);
    cVar20 = (int)param_4 + -0x7fffffff < 0;
    uVar22 = param_4 == (uint *)0x7fffffff;
    if (!(bool)uVar22) {
      uVar14 = (int)param_4 + 1;
      uVar7 = uVar7 | puVar4[7];
      puVar4[7] = uVar7;
      uVar8 = piVar3[0xf];
      piVar2 = piVar3;
      if (uVar14 <= uVar8) {
LAB_0c21c27a:
        if (puVar4[8] == uVar7) {
          return piVar2;
        }
        puVar9 = puVar4 + 3;
        if (puVar9 == (undefined4 *)puVar4[3]) {
          puVar4[3] = piVar3 + 0xc;
          puVar11 = (undefined4 *)piVar3[0xd];
          puVar4[4] = puVar11;
          *puVar11 = puVar9;
          piVar3[0xd] = (int)puVar9;
        }
        piVar15 = *(int **)(piVar3[0xe] + puVar4[9] * 8);
        iVar5 = piVar3[0xe] + puVar4[9] * 8;
        while( true ) {
          if ((int *)iVar5 == piVar15) {
            puVar4[5] = iVar5;
            puVar9 = *(undefined4 **)(iVar5 + 4);
            puVar4[6] = puVar9;
            *puVar9 = puVar4 + 5;
            *(undefined4 **)(iVar5 + 4) = puVar4 + 5;
            piVar3[0x10] = piVar3[0x10] + 1;
            return piVar2;
          }
          if (puVar4 == piVar15 + -5) break;
          piVar15 = (int *)*piVar15;
        }
        return piVar2;
      }
      iVar5 = piVar3[0xe];
      if (iVar5 == 0) {
        uVar7 = 0;
        uStack_3c = 0;
      }
      else {
        uVar7 = *(uint *)(iVar5 + uVar8 * 8);
        uStack_3c = *(uint *)(iVar5 + uVar8 * 8 + 4);
      }
      uVar14 = uVar14 | uVar14 >> 1;
      uVar14 = uVar14 | uVar14 >> 2;
      uVar14 = uVar14 | uVar14 >> 4;
      uVar14 = uVar14 | uVar14 >> 8;
      uVar14 = uVar14 | uVar14 >> 0x10;
      iVar5 = uVar14 + 1;
      puVar1 = (uint *)FUN_0c21e0e8(iVar5 * 8);
      cVar20 = (int)puVar1 < 0;
      uVar22 = puVar1 == (uint *)0x0;
      cVar19 = '\0';
      uVar8 = 0;
      puVar17 = puVar1;
      param_4 = puVar1;
      if (!(bool)uVar22) {
        do {
          *puVar17 = (uint)puVar17;
          puVar17[1] = (uint)puVar17;
          if (uVar8 < (uint)piVar3[0xf]) {
            uVar16 = *(uint *)(piVar3[0xe] + uVar8 * 8);
            uVar6 = piVar3[0xe] + uVar8 * 8;
            if (uVar6 != uVar16) {
              puVar9 = *(undefined4 **)(uVar6 + 4);
              puVar17[1] = (uint)puVar9;
              *puVar9 = puVar17;
              puVar1[uVar8 * 2] = uVar16;
              puVar10 = *(uint **)(uVar16 + 4);
              *(uint **)(uVar6 + 4) = puVar10;
              *puVar10 = uVar6;
              *(uint **)(uVar16 + 4) = puVar17;
            }
          }
          uVar8 = uVar8 + 1;
          puVar17 = puVar17 + 2;
        } while (uVar14 != uVar8);
        puVar1[iVar5 * 2 + -2] = uVar7;
        puVar1[iVar5 * 2 + -1] = uStack_3c;
        piVar2 = (int *)cardBag(piVar3[0xe]);
        piVar3[0xe] = (int)puVar1;
        piVar3[0xf] = uVar14;
        uVar7 = puVar4[7];
        goto LAB_0c21c27a;
      }
      goto LAB_0c21c31a;
    }
  }
  else {
    uVar22 = 1;
    cVar20 = '\0';
    FUN_0c124180(0x2cb3dcc4,0x395);
LAB_0c21c2f8:
    FUN_0c124180(0x2cb3dcc4,0x396);
LAB_0c21c302:
    FUN_0c124180(0x2cb3dcc4,0x397,uVar16);
  }
  puVar1 = (uint *)FUN_0c124180(0x2cb3dcc4,0x398,uVar16);
LAB_0c21c31a:
  uVar23 = FUN_0c124180(0x2cb3dcc4,0x374);
  iVar5 = (int)((ulonglong)uVar23 >> 0x20);
  piVar3 = (int *)uVar23;
  if (!(bool)uVar22 && cVar20 == cVar19) {
    return piVar3;
  }
  cVar19 = SBORROW4(uVar16,0xb3);
  puVar17 = (uint *)((uint)puVar1 & 0xffffffe8);
  if (puVar17 == (uint *)0x0) {
    cVar20 = (int)puVar1 < 0;
    uVar22 = puVar1 == (uint *)0x0;
    cVar19 = '\0';
    param_4 = puVar1;
    if (!(bool)uVar22) {
      uVar7 = *(uint *)(iVar5 + 0x24);
      if (uVar7 != 0xffffffff) {
        cVar20 = (int)uVar7 < 0;
        uVar22 = uVar7 == 0;
        cVar19 = '\0';
        if ((bool)cVar20) goto LAB_0c21c3f2;
        if (uVar7 < (uint)piVar3[0xf]) {
          iVar18 = *(int *)(iVar5 + 0xc);
          uVar7 = *(uint *)(iVar5 + 0x1c) & ~(uint)puVar1;
          *(uint *)(iVar5 + 0x1c) = uVar7;
          if (uVar7 == 0) {
            **(int **)(iVar5 + 0x10) = iVar18;
            *(undefined4 *)(iVar18 + 4) = *(undefined4 *)(iVar5 + 0x10);
            *(int *)(iVar5 + 0xc) = iVar5 + 0xc;
            *(int *)(iVar5 + 0x10) = iVar5 + 0xc;
            *(undefined4 *)(iVar5 + 0x20) = 0;
            iVar18 = *(int *)(iVar5 + 0x24);
            puVar17 = (uint *)piVar3[0xe];
            iVar5 = iVar18 << 3;
            puVar1 = (uint *)puVar17[iVar18 * 2];
            param_4 = (uint *)*puVar1;
            if (puVar17 + iVar18 * 2 != puVar1) goto LAB_0c21c390;
          }
          else if (iVar18 == iVar5 + 0xc) {
            *(int **)(iVar5 + 0xc) = piVar3 + 0xc;
            piVar2 = (int *)piVar3[0xd];
            *(int **)(iVar5 + 0x10) = piVar2;
            *piVar2 = iVar18;
            piVar3[0xd] = iVar18;
            return piVar3;
          }
        }
      }
      return piVar3;
    }
  }
  else {
    uVar22 = 1;
    cVar20 = '\0';
    FUN_0c124180(0x2cb3dcc4,0x3b4);
  }
  FUN_0c124180(0x2cb3dcc4,0x3b5);
LAB_0c21c3e8:
  FUN_0c124180(0x2cb3dcc4,0x3ce);
  puVar1 = param_4;
LAB_0c21c3f2:
  iVar5 = 0xc21c3ff;
  uVar23 = FUN_0c124180(0x2cb3dcc4,0x3ba,puVar17);
  iVar12 = (int)((ulonglong)uVar23 >> 0x20);
  iVar18 = (int)uVar23;
  if (!(bool)uVar22 && cVar20 == cVar19) {
    do {
      param_4 = (uint *)*puVar1;
LAB_0c21c390:
      puVar10 = (uint *)((ulonglong)uVar23 >> 0x20);
      piVar3 = (int *)uVar23;
      puVar13 = puVar1 + -5;
      cVar19 = SBORROW4((int)puVar10,(int)puVar13);
      cVar20 = (int)puVar10 - (int)puVar13 < 0;
      uVar22 = puVar10 == puVar13;
      if ((bool)uVar22) {
        puVar17 = (uint *)puVar1[1];
        *puVar17 = (uint)param_4;
        param_4[1] = puVar1[1];
        if (piVar3[0x10] == 0) goto LAB_0c21c3e8;
        piVar3[0x10] = piVar3[0x10] + -1;
        puVar17 = (uint *)piVar3[0xe];
        iVar5 = puVar10[9] * 8;
        puVar10 = puVar17 + puVar10[9] * 2;
      }
      else {
        puVar10 = (uint *)((int)puVar17 + iVar5);
      }
      puVar1 = param_4;
      if (param_4 == puVar10) {
        return piVar3;
      }
    } while( true );
  }
  puVar1 = *(uint **)(iVar12 + 0x24);
  if (puVar1 != (uint *)0xffffffff) {
    cVar19 = '\0';
    if ((int)puVar1 < 0) goto LAB_0c21c4be;
    if (puVar1 < *(uint **)(iVar18 + 0x3c)) {
      iVar5 = *(int *)(iVar12 + 0xc);
      uVar7 = *(uint *)(iVar12 + 0x1c) & 0xffffffe8;
      *(uint *)(iVar12 + 0x1c) = uVar7;
      if (uVar7 == 0) {
        **(int **)(iVar12 + 0x10) = iVar5;
        *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar12 + 0x10);
        *(int *)(iVar12 + 0xc) = iVar12 + 0xc;
        *(int *)(iVar12 + 0x10) = iVar12 + 0xc;
        *(undefined4 *)(iVar12 + 0x20) = 0;
        iVar12 = *(int *)(iVar12 + 0x24);
        puVar17 = *(uint **)(iVar18 + 0x38);
        iVar5 = iVar12 << 3;
        puVar10 = (uint *)puVar17[iVar12 * 2];
        puVar1 = (uint *)*puVar10;
        if (puVar17 + iVar12 * 2 != puVar10) {
          do {
            puVar13 = (uint *)((ulonglong)uVar23 >> 0x20);
            iVar18 = (int)uVar23;
            cVar19 = SBORROW4((int)puVar13,(int)(puVar10 + -5));
            if (puVar13 == puVar10 + -5) {
              puVar17 = (uint *)puVar10[1];
              *puVar17 = (uint)puVar1;
              puVar1[1] = puVar10[1];
              if (*(int *)(iVar18 + 0x40) != 0) {
                *(int *)(iVar18 + 0x40) = *(int *)(iVar18 + 0x40) + -1;
                puVar17 = *(uint **)(iVar18 + 0x38);
                iVar5 = puVar13[9] * 8;
                puVar13 = puVar17 + puVar13[9] * 2;
                goto joined_r0x0c21c456;
              }
              FUN_0c124180(0x2cb3dcc4,0x3ce);
LAB_0c21c4be:
              bVar21 = true;
              cVar20 = '\0';
              iVar5 = 0xc21c4cb;
              uVar23 = FUN_0c124180(0x2cb3dcc4,0x3ba);
              iVar18 = (int)((ulonglong)uVar23 >> 0x20);
              piVar3 = (int *)uVar23;
              puVar10 = puVar1;
              if (bVar21 || cVar20 != cVar19) {
                iVar5 = iVar18 + 4;
                if (iVar5 != *(int *)(iVar18 + 4)) {
                  return piVar3;
                }
                *(int **)(iVar18 + 4) = piVar3 + 10;
                piVar2 = (int *)piVar3[0xb];
                *(int **)(iVar18 + 8) = piVar2;
                *piVar2 = iVar5;
                piVar3[0xb] = iVar5;
                return piVar3;
              }
            }
            else {
              puVar13 = (uint *)((int)puVar17 + iVar5);
joined_r0x0c21c456:
              puVar10 = puVar1;
              if (puVar1 == puVar13) break;
            }
            puVar1 = (uint *)*puVar10;
          } while( true );
        }
      }
      else if (iVar5 == iVar12 + 0xc) {
        *(int *)(iVar12 + 0xc) = iVar18 + 0x30;
        piVar3 = *(int **)(iVar18 + 0x34);
        *(int **)(iVar12 + 0x10) = piVar3;
        *piVar3 = iVar5;
        *(int *)(iVar18 + 0x34) = iVar5;
      }
    }
  }
  iVar5 = (int)((ulonglong)uVar23 >> 0x20);
  iVar18 = *(int *)(iVar5 + 4);
  **(int **)(iVar5 + 8) = iVar18;
  *(undefined4 *)(iVar18 + 4) = *(undefined4 *)(iVar5 + 8);
  if (*(int *)(iVar5 + 0x24) == -1) {
    return (int *)uVar23;
  }
  piVar3 = (int *)FUN_0c21d67c();
  return piVar3;
}


