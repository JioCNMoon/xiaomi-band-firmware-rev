// FUN_0c27e270 @ 0xc27e270  (thumb)

bool FUN_0c27e270(int *param_1,int param_2,uint *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uStack_30;
  uint uStack_2c;
  
  if (param_1[0x12] != 0x6f75746c) {
    return true;
  }
  if (param_3 == (uint *)0x0) {
    uVar2 = 0;
    iVar6 = 0;
    uVar9 = 0;
    iVar10 = 0;
  }
  else {
    iVar6 = (int)*param_3 >> 6;
    iVar10 = (int)param_3[1] >> 6;
    uVar9 = *param_3 & 0x3f;
    uVar2 = param_3[1] & 0x3f;
  }
  if (*(short *)((int)param_1 + 0x6e) == 0) {
    iVar20 = iVar10;
    iVar23 = iVar6;
    uStack_30 = uVar2;
    uStack_2c = uVar9;
    if (param_2 != 3) goto LAB_0c27e334;
LAB_0c27e3c2:
    iVar14 = *param_1;
    cVar1 = '\x05';
    iVar21 = *(int *)(iVar14 + 0xc4);
    iVar16 = *(int *)(iVar14 + 0xbc);
    iVar18 = iVar21;
    if (iVar21 < iVar16) {
      iVar18 = iVar16;
    }
    iVar8 = *(int *)(iVar14 + 0xc0);
    if (iVar16 <= iVar21) {
      iVar21 = iVar16;
    }
    iVar16 = *(int *)(iVar14 + 200);
    if (*(int *)(iVar14 + 200) < iVar8) {
      iVar16 = iVar8;
    }
    iVar17 = *(int *)(iVar14 + 0xb4);
    iVar15 = *(int *)(iVar14 + 0xb8);
    iVar5 = *(int *)(iVar14 + 200);
    if (iVar8 <= *(int *)(iVar14 + 200)) {
      iVar5 = iVar8;
    }
    if (iVar18 < iVar17) {
      iVar18 = iVar17;
    }
    uVar9 = uVar9 - iVar18;
    if (iVar17 < iVar21) {
      iVar21 = iVar17;
    }
    uStack_2c = uStack_2c - iVar21;
    if (iVar16 < iVar15) {
      iVar16 = iVar15;
    }
    uVar2 = uVar2 - iVar16;
    if (iVar15 < iVar5) {
      iVar5 = iVar15;
    }
    uStack_30 = uStack_30 - iVar5;
  }
  else {
    puVar11 = (uint *)param_1[0x1c];
    uVar7 = *puVar11;
    uVar3 = puVar11[1];
    if (puVar11 + 2 < puVar11 + *(short *)((int)param_1 + 0x6e) * 2) {
      puVar12 = puVar11 + 4;
      uVar19 = uVar3;
      uVar22 = uVar7;
      do {
        uVar4 = puVar12[-2];
        puVar13 = puVar12 + 2;
        if ((int)uVar4 <= (int)uVar7) {
          uVar7 = uVar4;
        }
        if ((int)uVar22 < (int)uVar4) {
          uVar22 = uVar4;
        }
        uVar4 = puVar12[-1];
        if ((int)uVar4 <= (int)uVar3) {
          uVar3 = uVar4;
        }
        if ((int)uVar19 < (int)uVar4) {
          uVar19 = uVar4;
        }
        puVar12 = puVar13;
      } while ((uint *)((int)puVar11 +
                       ((int)(puVar11 + *(short *)((int)param_1 + 0x6e) * 2) + (-9 - (int)puVar11) &
                       0xfffffff8U) + 0x18) != puVar13);
      iVar23 = iVar6 + ((int)uVar22 >> 6);
      iVar6 = iVar6 + ((int)uVar7 >> 6);
      uStack_2c = (uVar22 & 0x3f) + uVar9;
      uVar9 = uVar9 + (uVar7 & 0x3f);
      iVar20 = iVar10 + ((int)uVar19 >> 6);
      iVar10 = iVar10 + ((int)uVar3 >> 6);
      uStack_30 = (uVar19 & 0x3f) + uVar2;
      uVar2 = uVar2 + (uVar3 & 0x3f);
    }
    else {
      iVar6 = iVar6 + ((int)uVar7 >> 6);
      iVar10 = iVar10 + ((int)uVar3 >> 6);
      uVar9 = uVar9 + (uVar7 & 0x3f);
      uVar2 = uVar2 + (uVar3 & 0x3f);
      iVar20 = iVar10;
      iVar23 = iVar6;
      uStack_30 = uVar2;
      uStack_2c = uVar9;
    }
    if (param_2 == 3) goto LAB_0c27e3c2;
LAB_0c27e334:
    if (param_2 == 4) {
      iVar14 = *param_1;
      cVar1 = '\x06';
      iVar18 = *(int *)(iVar14 + 200);
      iVar16 = *(int *)(iVar14 + 0xc0);
      iVar21 = iVar18;
      if (iVar18 < iVar16) {
        iVar21 = iVar16;
      }
      iVar8 = *(int *)(iVar14 + 0xbc);
      if (iVar16 <= iVar18) {
        iVar18 = iVar16;
      }
      iVar16 = *(int *)(iVar14 + 0xc4);
      if (iVar8 <= *(int *)(iVar14 + 0xc4)) {
        iVar16 = iVar8;
      }
      iVar15 = *(int *)(iVar14 + 0xb4);
      iVar17 = *(int *)(iVar14 + 0xb8);
      iVar5 = *(int *)(iVar14 + 0xc4);
      if (*(int *)(iVar14 + 0xc4) < iVar8) {
        iVar5 = iVar8;
      }
      if (iVar21 < iVar17) {
        iVar21 = iVar17;
      }
      uVar9 = uVar9 - iVar21;
      if (iVar17 < iVar18) {
        iVar18 = iVar17;
      }
      uStack_2c = uStack_2c - iVar18;
      if (iVar15 < iVar16) {
        iVar16 = iVar15;
      }
      uVar2 = uVar2 + iVar16;
      if (iVar5 < iVar15) {
        iVar5 = iVar15;
      }
      uStack_30 = uStack_30 + iVar5;
    }
    else {
      if (param_2 == 2) {
        iVar6 = iVar6 + ((int)(uVar9 + 0x1f) >> 6);
        iVar23 = iVar23 + ((int)(uStack_2c + 0x20) >> 6);
        if (iVar6 == iVar23) {
          if ((int)(((uVar9 + 0x1f & 0x3f) - 0x1f) + (uStack_2c + 0x20 & 0x3f)) < 0x20) {
            iVar6 = iVar6 + -1;
          }
          else {
            iVar23 = iVar6 + 1;
          }
        }
        iVar10 = iVar10 + ((int)(uVar2 + 0x1f) >> 6);
        iVar20 = iVar20 + ((int)(uStack_30 + 0x20) >> 6);
        uVar9 = iVar23 - iVar6;
        if (iVar10 == iVar20) {
          if ((int)(((uVar2 + 0x1f & 0x3f) - 0x1f) + (uStack_30 + 0x20 & 0x3f)) < 0x20) {
            iVar10 = iVar10 + -1;
            goto LAB_0c27e488;
          }
          iVar21 = 1;
          iVar20 = iVar10 + 1;
        }
        else {
LAB_0c27e488:
          iVar21 = iVar20 - iVar10;
        }
        cVar1 = '\x01';
        uVar2 = ((int)(uVar9 + 0xf) >> 4) << 1;
        goto LAB_0c27e372;
      }
      cVar1 = '\x02';
    }
  }
  iVar6 = iVar6 + ((int)uVar9 >> 6);
  iVar10 = iVar10 + ((int)uVar2 >> 6);
  iVar23 = iVar23 + ((int)(uStack_2c + 0x3f) >> 6);
  iVar20 = iVar20 + ((int)(uStack_30 + 0x3f) >> 6);
  uVar2 = iVar23 - iVar6;
  iVar21 = iVar20 - iVar10;
  if (cVar1 == '\x05') {
    uVar9 = uVar2 * 3;
    uVar2 = uVar9 + 3 & 0xfffffffc;
  }
  else {
    uVar9 = uVar2;
    if (cVar1 == '\x06') {
      iVar21 = iVar21 * 3;
    }
    else {
      cVar1 = '\x02';
    }
  }
LAB_0c27e372:
  param_1[0x15] = uVar2;
  param_1[0x13] = iVar21;
  param_1[0x14] = uVar9;
  param_1[0x19] = iVar6;
  param_1[0x1a] = iVar20;
  *(char *)((int)param_1 + 0x5e) = cVar1;
  *(undefined2 *)(param_1 + 0x17) = 0x100;
  if (((iVar6 + 0x8000 < 0 == SCARRY4(iVar6,0x8000)) && (iVar23 < 0x8000)) &&
     (iVar10 + 0x8000 < 0 == SCARRY4(iVar10,0x8000))) {
    return 0x7fff < iVar20;
  }
  return true;
}


