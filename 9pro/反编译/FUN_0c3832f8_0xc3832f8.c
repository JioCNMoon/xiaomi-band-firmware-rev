//  @ 0xc3832f8  (thumb)

void FUN_0c3832f8(int param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iStack_3c;
  int iStack_38;
  uint uStack_34;
  int aiStack_2c [2];
  
  piVar2 = *(int **)(param_1 + 0x24c);
  if (*(int **)(param_1 + 0x250) == piVar2) {
    func_0x0c398e48(1,0x2c74337b,0x2c74335b);
  }
  else {
    uStack_34 = (int)*(int **)(param_1 + 0x250) - (int)piVar2 >> 2;
    iVar8 = *piVar2;
    iVar9 = (((*(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0x90)) - *(int *)(param_1 + 0x94)) -
            *(int *)(param_1 + 0x80)) - *(int *)(param_1 + 0x84);
    uVar13 = *(uint *)(param_1 + 0x25c);
    iVar12 = (((*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0x98)) - *(int *)(param_1 + 0x9c)) -
             *(int *)(param_1 + 0x88)) - *(int *)(param_1 + 0x8c);
    cVar1 = *(char *)(param_1 + 600);
    if (cVar1 == '\x02') {
      if (1 < (int)uVar13) {
        uStack_34 = ((uVar13 - 1) + uStack_34) / uVar13;
      }
      iVar5 = *(int *)(iVar8 + 0xbc);
      iStack_38 = *(int *)(iVar8 + 0x78);
      iVar6 = iVar5 + iStack_38 + *(int *)(iVar8 + 0x7c);
      iVar4 = func_0x0c41874c(iVar8,iVar9,aiStack_2c);
      if (iVar4 == 0) {
        iVar9 = iVar9 / (int)uVar13;
        aiStack_2c[0] = (iVar9 - *(int *)(iVar8 + 0x70)) - *(int *)(iVar8 + 0x74);
      }
      else {
        iVar9 = *(int *)(iVar8 + 0x70) + aiStack_2c[0] + *(int *)(iVar8 + 0x74);
      }
      iVar10 = 0;
      iVar4 = iVar6 * (uStack_34 - 1);
      if (iVar6 + iVar4 < iVar12) {
        iVar4 = iVar12 - iVar6;
      }
      iStack_38 = iStack_38 + iVar4;
      uVar7 = 0;
      for (; iVar10 < (int)uStack_34; iVar10 = iVar10 + 1) {
        iVar12 = *(int *)(iVar8 + 0x70);
        uVar11 = uVar7;
        while ((int)(uVar11 - uVar7) < (int)uVar13) {
          uVar11 = uVar11 + 1;
          iVar15 = uVar11 * 0x10 + -0x10;
          iVar4 = *param_2 + iVar15;
          *(int *)(*param_2 + iVar15) = iVar12;
          *(int *)(iVar4 + 4) = iStack_38;
          *(int *)(iVar4 + 8) = aiStack_2c[0];
          *(int *)(iVar4 + 0xc) = iVar5;
          if ((uint)(*(int *)(param_1 + 0x250) - *(int *)(param_1 + 0x24c) >> 2) <= uVar11) break;
          iVar12 = iVar12 + iVar9;
        }
        iStack_38 = iStack_38 - iVar6;
        uVar7 = uVar11;
      }
    }
    else if (cVar1 == '\x03') {
      if (1 < (int)uVar13) {
        uStack_34 = ((uVar13 - 1) + uStack_34) / uVar13;
      }
      iVar6 = *(int *)(iVar8 + 0xb8);
      iVar5 = *(int *)(iVar8 + 0x70);
      iVar10 = iVar6 + iVar5 + *(int *)(iVar8 + 0x74);
      iVar4 = func_0x0c418704(iVar8,iVar12,aiStack_2c);
      if (iVar4 == 0) {
        iVar12 = iVar12 / (int)uVar13;
        aiStack_2c[0] = (iVar12 - *(int *)(iVar8 + 0x78)) - *(int *)(iVar8 + 0x7c);
      }
      else {
        iVar12 = *(int *)(iVar8 + 0x78) + aiStack_2c[0] + *(int *)(iVar8 + 0x7c);
      }
      iVar4 = iVar10 * (uStack_34 - 1);
      if (iVar10 + iVar4 < iVar9) {
        iVar4 = iVar9 - iVar10;
      }
      iVar5 = iVar5 + iVar4;
      uVar7 = 0;
      for (iVar9 = 0; iVar9 < (int)uStack_34; iVar9 = iVar9 + 1) {
        iVar4 = *(int *)(iVar8 + 0x78);
        uVar11 = uVar7;
        while ((int)(uVar11 - uVar7) < (int)uVar13) {
          uVar11 = uVar11 + 1;
          iVar3 = uVar11 * 0x10 + -0x10;
          iVar15 = *param_2 + iVar3;
          *(int *)(*param_2 + iVar3) = iVar5;
          *(int *)(iVar15 + 4) = iVar4;
          *(int *)(iVar15 + 8) = iVar6;
          *(int *)(iVar15 + 0xc) = aiStack_2c[0];
          if ((uint)(param_2[1] - *param_2 >> 4) <= uVar11) break;
          iVar4 = iVar4 + iVar12;
        }
        iVar5 = iVar5 - iVar10;
        uVar7 = uVar11;
      }
    }
    else if (cVar1 == '\x01') {
      if (1 < (int)uVar13) {
        uStack_34 = ((uVar13 - 1) + uStack_34) / uVar13;
      }
      iVar5 = *(int *)(iVar8 + 0xb8);
      iVar6 = *(int *)(iVar8 + 0x70);
      iVar4 = *(int *)(iVar8 + 0x74);
      iVar9 = func_0x0c418704(iVar8,iVar12,aiStack_2c);
      if (iVar9 == 0) {
        aiStack_2c[0] = (iVar12 / (int)uVar13 - *(int *)(iVar8 + 0x78)) - *(int *)(iVar8 + 0x7c);
      }
      iStack_3c = 0;
      uVar7 = 0;
      for (iVar9 = 0; iVar9 < (int)uStack_34; iVar9 = iVar9 + 1) {
        iVar15 = *(int *)(param_1 + 0x24c);
        iVar10 = *(int *)(iVar15 + uVar7 * 4);
        iVar10 = *(int *)(iVar10 + 0x70) + *(int *)(iVar10 + 0xb8) + *(int *)(iVar10 + 0x74);
        uVar11 = uVar7;
        while ((uVar11 = uVar11 + 1, (int)uVar11 < (int)(uVar13 + uVar7) &&
               (uVar11 < (uint)(*(int *)(param_1 + 0x250) - iVar15 >> 2)))) {
          iVar3 = *(int *)(iVar15 + uVar11 * 4);
          iVar3 = *(int *)(iVar3 + 0x70) + *(int *)(iVar3 + 0xb8) + *(int *)(iVar3 + 0x74);
          if (iVar10 < iVar3) {
            iVar10 = iVar3;
          }
        }
        iStack_38 = 0;
        uVar11 = uVar7;
        while ((int)(uVar11 - uVar7) < (int)uVar13) {
          iVar15 = uVar11 * 0x10;
          iVar14 = *param_2 + uVar11 * 0x10;
          iVar3 = *(int *)(*(int *)(param_1 + 0x24c) + uVar11 * 4);
          uVar11 = uVar11 + 1;
          *(int *)(*param_2 + iVar15) = *(int *)(iVar3 + 0x70) + iStack_3c;
          *(int *)(iVar14 + 4) = *(int *)(iVar3 + 0x78) + iStack_38;
          iVar15 = *(int *)(iVar3 + 0xbc);
          if (*(int *)(iVar3 + 0xbc) == 0) {
            iVar15 = aiStack_2c[0];
          }
          *(int *)(iVar14 + 0xc) = iVar15;
          iVar15 = iVar5;
          if (iVar6 + iVar5 + iVar4 != iVar10) {
            iVar15 = (iVar10 - *(int *)(iVar3 + 0x70)) - *(int *)(iVar3 + 0x74);
          }
          *(int *)(iVar14 + 8) = iVar15;
          if ((uint)(param_2[1] - *param_2 >> 4) <= uVar11) break;
          iStack_38 = iStack_38 + iVar12 / (int)uVar13;
        }
        iStack_3c = iStack_3c + iVar10;
        uVar7 = uVar11;
      }
    }
    else {
      if (1 < (int)uVar13) {
        uStack_34 = ((uVar13 - 1) + uStack_34) / uVar13;
      }
      iVar5 = *(int *)(iVar8 + 0xbc);
      iVar6 = *(int *)(iVar8 + 0x78);
      iVar4 = *(int *)(iVar8 + 0x7c);
      iVar12 = func_0x0c41874c(iVar8,iVar9,aiStack_2c);
      if (iVar12 == 0) {
        aiStack_2c[0] = (iVar9 / (int)uVar13 - *(int *)(iVar8 + 0x70)) - *(int *)(iVar8 + 0x74);
      }
      iVar12 = 0;
      uVar7 = 0;
      for (iStack_38 = 0; iStack_38 < (int)uStack_34; iStack_38 = iStack_38 + 1) {
        iVar15 = *(int *)(param_1 + 0x24c);
        iVar10 = *(int *)(iVar15 + uVar7 * 4);
        iVar10 = *(int *)(iVar10 + 0x78) + *(int *)(iVar10 + 0xbc) + *(int *)(iVar10 + 0x7c);
        uVar11 = uVar7;
        while ((uVar11 = uVar11 + 1, (int)uVar11 < (int)(uVar13 + uVar7) &&
               (uVar11 < (uint)(*(int *)(param_1 + 0x250) - iVar15 >> 2)))) {
          iVar3 = *(int *)(iVar15 + uVar11 * 4);
          iVar3 = *(int *)(iVar3 + 0x78) + *(int *)(iVar3 + 0xbc) + *(int *)(iVar3 + 0x7c);
          if (iVar10 < iVar3) {
            iVar10 = iVar3;
          }
        }
        iStack_3c = 0;
        uVar11 = uVar7;
        while ((int)(uVar11 - uVar7) < (int)uVar13) {
          iVar15 = uVar11 * 0x10;
          iVar14 = *param_2 + uVar11 * 0x10;
          iVar3 = *(int *)(*(int *)(param_1 + 0x24c) + uVar11 * 4);
          uVar11 = uVar11 + 1;
          *(int *)(*param_2 + iVar15) = *(int *)(iVar3 + 0x70) + iStack_3c;
          *(int *)(iVar14 + 4) = *(int *)(iVar3 + 0x78) + iVar12;
          iVar15 = *(int *)(iVar3 + 0xb8);
          if (*(int *)(iVar3 + 0xb8) == 0) {
            iVar15 = aiStack_2c[0];
          }
          *(int *)(iVar14 + 8) = iVar15;
          iVar15 = iVar5;
          if (iVar6 + iVar5 + iVar4 != iVar10) {
            iVar15 = (iVar10 - *(int *)(iVar3 + 0x78)) - *(int *)(iVar3 + 0x7c);
          }
          *(int *)(iVar14 + 0xc) = iVar15;
          if ((uint)(param_2[1] - *param_2 >> 4) <= uVar11) break;
          iStack_3c = iStack_3c + iVar9 / (int)uVar13;
        }
        iVar12 = iVar12 + iVar10;
        uVar7 = uVar11;
      }
    }
    if (*(int *)(iVar8 + 0x74) != 0) {
      func_0x0c1c2f1a(*(undefined4 *)(param_1 + 0x14),
                      (int)(short)((short)*(undefined4 *)(param_1 + 0x94) +
                                  (short)*(int *)(iVar8 + 0x74)),0);
    }
    if (*(int *)(iVar8 + 0x7c) != 0) {
      func_0x0c1c2efa(*(undefined4 *)(param_1 + 0x14),
                      (int)(short)((short)*(undefined4 *)(param_1 + 0x9c) +
                                  (short)*(int *)(iVar8 + 0x7c)),0);
    }
  }
  return;
}


