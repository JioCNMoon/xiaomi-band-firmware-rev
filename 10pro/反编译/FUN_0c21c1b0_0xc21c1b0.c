// FUN_0c21c1b0 @ 0xc21c1b0  (thumb)

void FUN_0c21c1b0(int param_1,int param_2,uint param_3,uint *param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  char in_OV;
  char cVar16;
  char cVar17;
  undefined1 uVar18;
  bool bVar19;
  undefined8 uVar20;
  uint uStack_2c;
  
  uVar12 = param_3 & 0xffffffe8;
  if (uVar12 == 0) {
    cVar16 = (int)param_3 < 0;
    uVar18 = param_3 == 0;
    in_OV = '\0';
    if ((bool)uVar18) goto LAB_0c21c2f8;
    param_4 = *(uint **)(param_2 + 0x24);
    cVar16 = (int)param_4 < 0;
    uVar18 = param_4 == (uint *)0x0;
    in_OV = '\0';
    if ((bool)cVar16) goto LAB_0c21c302;
    in_OV = SBORROW4((int)param_4,0x7fffffff);
    cVar16 = (int)param_4 + -0x7fffffff < 0;
    uVar18 = param_4 == (uint *)0x7fffffff;
    if (!(bool)uVar18) {
      uVar10 = (int)param_4 + 1;
      param_3 = param_3 | *(uint *)(param_2 + 0x1c);
      *(uint *)(param_2 + 0x1c) = param_3;
      uVar4 = *(uint *)(param_1 + 0x3c);
      if (uVar10 <= uVar4) {
LAB_0c21c27a:
        if (*(uint *)(param_2 + 0x20) == param_3) {
          return;
        }
        iVar2 = param_2 + 0xc;
        if (iVar2 == *(int *)(param_2 + 0xc)) {
          *(int *)(param_2 + 0xc) = param_1 + 0x30;
          piVar11 = *(int **)(param_1 + 0x34);
          *(int **)(param_2 + 0x10) = piVar11;
          *piVar11 = iVar2;
          *(int *)(param_1 + 0x34) = iVar2;
        }
        piVar11 = *(int **)(*(int *)(param_1 + 0x38) + *(int *)(param_2 + 0x24) * 8);
        iVar2 = *(int *)(param_1 + 0x38) + *(int *)(param_2 + 0x24) * 8;
        while( true ) {
          if ((int *)iVar2 == piVar11) {
            *(int *)(param_2 + 0x14) = iVar2;
            piVar11 = *(int **)(iVar2 + 4);
            *(int **)(param_2 + 0x18) = piVar11;
            *piVar11 = param_2 + 0x14;
            *(int *)(iVar2 + 4) = param_2 + 0x14;
            *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
            return;
          }
          if ((int *)param_2 == piVar11 + -5) break;
          piVar11 = (int *)*piVar11;
        }
        return;
      }
      iVar2 = *(int *)(param_1 + 0x38);
      if (iVar2 == 0) {
        uVar15 = 0;
        uStack_2c = 0;
      }
      else {
        uVar15 = *(uint *)(iVar2 + uVar4 * 8);
        uStack_2c = *(uint *)(iVar2 + uVar4 * 8 + 4);
      }
      uVar10 = uVar10 | uVar10 >> 1;
      uVar10 = uVar10 | uVar10 >> 2;
      uVar10 = uVar10 | uVar10 >> 4;
      uVar10 = uVar10 | uVar10 >> 8;
      uVar10 = uVar10 | uVar10 >> 0x10;
      iVar2 = uVar10 + 1;
      puVar1 = (uint *)FUN_0c21e0e8(iVar2 * 8);
      cVar16 = (int)puVar1 < 0;
      uVar18 = puVar1 == (uint *)0x0;
      in_OV = '\0';
      uVar4 = 0;
      puVar13 = puVar1;
      param_4 = puVar1;
      if (!(bool)uVar18) {
        do {
          *puVar13 = (uint)puVar13;
          puVar13[1] = (uint)puVar13;
          if (uVar4 < *(uint *)(param_1 + 0x3c)) {
            uVar12 = *(uint *)(*(int *)(param_1 + 0x38) + uVar4 * 8);
            uVar3 = *(int *)(param_1 + 0x38) + uVar4 * 8;
            if (uVar3 != uVar12) {
              puVar5 = *(undefined4 **)(uVar3 + 4);
              puVar13[1] = (uint)puVar5;
              *puVar5 = puVar13;
              puVar1[uVar4 * 2] = uVar12;
              puVar6 = *(uint **)(uVar12 + 4);
              *(uint **)(uVar3 + 4) = puVar6;
              *puVar6 = uVar3;
              *(uint **)(uVar12 + 4) = puVar13;
            }
          }
          uVar4 = uVar4 + 1;
          puVar13 = puVar13 + 2;
        } while (uVar10 != uVar4);
        puVar1[iVar2 * 2 + -2] = uVar15;
        puVar1[iVar2 * 2 + -1] = uStack_2c;
        cardBag(*(undefined4 *)(param_1 + 0x38));
        *(uint **)(param_1 + 0x38) = puVar1;
        *(uint *)(param_1 + 0x3c) = uVar10;
        param_3 = *(uint *)(param_2 + 0x1c);
        goto LAB_0c21c27a;
      }
      goto LAB_0c21c31a;
    }
  }
  else {
    uVar18 = 1;
    cVar16 = '\0';
    FUN_0c124180(0x2cb3dcc4,0x395);
LAB_0c21c2f8:
    FUN_0c124180(0x2cb3dcc4,0x396);
LAB_0c21c302:
    FUN_0c124180(0x2cb3dcc4,0x397,uVar12);
  }
  puVar1 = (uint *)FUN_0c124180(0x2cb3dcc4,0x398,uVar12);
LAB_0c21c31a:
  uVar20 = FUN_0c124180(0x2cb3dcc4,0x374);
  iVar7 = (int)((ulonglong)uVar20 >> 0x20);
  iVar2 = (int)uVar20;
  if (!(bool)uVar18 && cVar16 == in_OV) {
    return;
  }
  cVar16 = SBORROW4(uVar12,0xb3);
  puVar13 = (uint *)((uint)puVar1 & 0xffffffe8);
  if (puVar13 == (uint *)0x0) {
    cVar17 = (int)puVar1 < 0;
    uVar18 = puVar1 == (uint *)0x0;
    cVar16 = '\0';
    param_4 = puVar1;
    if (!(bool)uVar18) {
      uVar12 = *(uint *)(iVar7 + 0x24);
      if (uVar12 != 0xffffffff) {
        cVar17 = (int)uVar12 < 0;
        uVar18 = uVar12 == 0;
        cVar16 = '\0';
        if ((bool)cVar17) goto LAB_0c21c3f2;
        if (uVar12 < *(uint *)(iVar2 + 0x3c)) {
          iVar14 = *(int *)(iVar7 + 0xc);
          uVar12 = *(uint *)(iVar7 + 0x1c) & ~(uint)puVar1;
          *(uint *)(iVar7 + 0x1c) = uVar12;
          if (uVar12 == 0) {
            **(int **)(iVar7 + 0x10) = iVar14;
            *(undefined4 *)(iVar14 + 4) = *(undefined4 *)(iVar7 + 0x10);
            *(int *)(iVar7 + 0xc) = iVar7 + 0xc;
            *(int *)(iVar7 + 0x10) = iVar7 + 0xc;
            *(undefined4 *)(iVar7 + 0x20) = 0;
            iVar7 = *(int *)(iVar7 + 0x24);
            puVar13 = *(uint **)(iVar2 + 0x38);
            iVar2 = iVar7 << 3;
            puVar1 = (uint *)puVar13[iVar7 * 2];
            param_4 = (uint *)*puVar1;
            if (puVar13 + iVar7 * 2 != puVar1) goto LAB_0c21c390;
          }
          else if (iVar14 == iVar7 + 0xc) {
            *(int *)(iVar7 + 0xc) = iVar2 + 0x30;
            piVar11 = *(int **)(iVar2 + 0x34);
            *(int **)(iVar7 + 0x10) = piVar11;
            *piVar11 = iVar14;
            *(int *)(iVar2 + 0x34) = iVar14;
            return;
          }
        }
      }
      return;
    }
  }
  else {
    uVar18 = 1;
    cVar17 = '\0';
    FUN_0c124180(0x2cb3dcc4,0x3b4);
  }
  FUN_0c124180(0x2cb3dcc4,0x3b5);
LAB_0c21c3e8:
  FUN_0c124180(0x2cb3dcc4,0x3ce);
  puVar1 = param_4;
LAB_0c21c3f2:
  iVar2 = 0xc21c3ff;
  uVar20 = FUN_0c124180(0x2cb3dcc4,0x3ba,puVar13);
  puVar6 = (uint *)((ulonglong)uVar20 >> 0x20);
  iVar7 = (int)uVar20;
  if (!(bool)uVar18 && cVar17 == cVar16) {
    do {
      param_4 = (uint *)*puVar1;
LAB_0c21c390:
      puVar6 = (uint *)((ulonglong)uVar20 >> 0x20);
      iVar7 = (int)uVar20;
      puVar8 = puVar1 + -5;
      cVar16 = SBORROW4((int)puVar6,(int)puVar8);
      cVar17 = (int)puVar6 - (int)puVar8 < 0;
      uVar18 = puVar6 == puVar8;
      if ((bool)uVar18) {
        puVar13 = (uint *)puVar1[1];
        *puVar13 = (uint)param_4;
        param_4[1] = puVar1[1];
        if (*(int *)(iVar7 + 0x40) == 0) goto LAB_0c21c3e8;
        *(int *)(iVar7 + 0x40) = *(int *)(iVar7 + 0x40) + -1;
        puVar13 = *(uint **)(iVar7 + 0x38);
        iVar2 = puVar6[9] * 8;
        puVar6 = puVar13 + puVar6[9] * 2;
      }
      else {
        puVar6 = (uint *)((int)puVar13 + iVar2);
      }
      puVar1 = param_4;
      if (param_4 == puVar6) {
        return;
      }
    } while( true );
  }
  puVar1 = (uint *)puVar6[9];
  if (puVar1 != (uint *)0xffffffff) {
    cVar16 = '\0';
    if ((int)puVar1 < 0) goto LAB_0c21c4be;
    if (puVar1 < *(uint **)(iVar7 + 0x3c)) {
      uVar12 = puVar6[7];
      puVar1 = (uint *)puVar6[3];
      puVar6[7] = uVar12 & 0xffffffe8;
      if ((uVar12 & 0xffffffe8) == 0) {
        *(uint **)puVar6[4] = puVar1;
        puVar1[1] = puVar6[4];
        puVar6[3] = (uint)(puVar6 + 3);
        puVar6[4] = (uint)(puVar6 + 3);
        puVar6[8] = 0;
        uVar12 = puVar6[9];
        puVar13 = *(uint **)(iVar7 + 0x38);
        iVar2 = uVar12 << 3;
        puVar8 = (uint *)puVar13[uVar12 * 2];
        puVar1 = (uint *)*puVar8;
        if (puVar13 + uVar12 * 2 != puVar8) {
          do {
            puVar6 = (uint *)((ulonglong)uVar20 >> 0x20);
            iVar7 = (int)uVar20;
            cVar16 = SBORROW4((int)puVar6,(int)(puVar8 + -5));
            if (puVar6 == puVar8 + -5) {
              puVar13 = (uint *)puVar8[1];
              *puVar13 = (uint)puVar1;
              puVar1[1] = puVar8[1];
              if (*(int *)(iVar7 + 0x40) != 0) {
                *(int *)(iVar7 + 0x40) = *(int *)(iVar7 + 0x40) + -1;
                puVar13 = *(uint **)(iVar7 + 0x38);
                iVar2 = puVar6[9] * 8;
                puVar9 = puVar13 + puVar6[9] * 2;
                goto joined_r0x0c21c456;
              }
              FUN_0c124180(0x2cb3dcc4,0x3ce);
LAB_0c21c4be:
              bVar19 = true;
              cVar17 = '\0';
              iVar2 = 0xc21c4cb;
              uVar20 = FUN_0c124180(0x2cb3dcc4,0x3ba);
              iVar14 = (int)((ulonglong)uVar20 >> 0x20);
              iVar7 = (int)uVar20;
              puVar8 = puVar1;
              if (bVar19 || cVar17 != cVar16) {
                iVar2 = iVar14 + 4;
                if (iVar2 != *(int *)(iVar14 + 4)) {
                  return;
                }
                *(int *)(iVar14 + 4) = iVar7 + 0x28;
                piVar11 = *(int **)(iVar7 + 0x2c);
                *(int **)(iVar14 + 8) = piVar11;
                *piVar11 = iVar2;
                *(int *)(iVar7 + 0x2c) = iVar2;
                return;
              }
            }
            else {
              puVar9 = (uint *)((int)puVar13 + iVar2);
joined_r0x0c21c456:
              puVar8 = puVar1;
              if (puVar1 == puVar9) break;
            }
            puVar1 = (uint *)*puVar8;
          } while( true );
        }
      }
      else if (puVar1 == puVar6 + 3) {
        puVar6[3] = iVar7 + 0x30;
        puVar13 = *(uint **)(iVar7 + 0x34);
        puVar6[4] = (uint)puVar13;
        *puVar13 = (uint)puVar1;
        *(uint **)(iVar7 + 0x34) = puVar1;
      }
    }
  }
  uVar12 = puVar6[1];
  *(uint *)puVar6[2] = uVar12;
  *(uint *)(uVar12 + 4) = puVar6[2];
  if (puVar6[9] == 0xffffffff) {
    return;
  }
  FUN_0c21d67c();
  return;
}


