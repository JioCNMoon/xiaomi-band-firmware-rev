// FUN_0c1b5b34 @ 0xc1b5b34  (thumb)

int FUN_0c1b5b34(undefined4 *param_1,int *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  uint uVar6;
  ushort *puVar7;
  short *psVar8;
  byte *pbVar9;
  uint uVar10;
  ushort *puVar11;
  short *psVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  undefined4 *puVar18;
  byte bVar19;
  uint uVar20;
  uint uStack_30;
  int iStack_2c;
  
  if ((int)param_3 < 3) {
    bVar19 = *(byte *)((int)param_2 + 0xb);
    if (param_3 == bVar19 >> 6) {
      iVar13 = FUN_0c1b41bc();
      if (iVar13 < 0xd4) {
        *param_2 = *param_2 + -1;
        return iVar13;
      }
      return iVar13;
    }
    uVar20 = param_2[1] & 0x7fffffff;
    cVar1 = *(char *)((int)param_2 + 7);
    uVar15 = param_3;
    if (cVar1 < '\0') {
      if (uVar20 != 0) {
        puVar11 = (ushort *)((int)param_2 + 0xe);
        puVar7 = puVar11 + uVar20;
        do {
          puVar11 = puVar11 + 1;
          uVar15 = uVar15 * 0x107 + (uint)*puVar11;
        } while (puVar7 != puVar11);
        goto LAB_0c1b5b86;
      }
    }
    else if (uVar20 != 0) {
      pbVar9 = (byte *)((int)param_2 + 0xf);
      pbVar5 = pbVar9 + uVar20;
      do {
        pbVar9 = pbVar9 + 1;
        uVar15 = uVar15 * 0x107 + (uint)*pbVar9;
      } while (pbVar5 != pbVar9);
LAB_0c1b5b86:
      uVar15 = uVar15 & 0x3fffffff;
    }
    uVar10 = param_1[9] - 1 & uVar15;
    iVar13 = *(int *)(param_1[0xd] + uVar10 * 4);
    iStack_2c = uVar10 << 2;
    if (iVar13 == 0) {
      if (param_1[0xf] == 0) goto LAB_0c1b5c96;
    }
    else {
      iVar17 = param_1[0xe];
      do {
        piVar16 = *(int **)(iVar17 + iVar13 * 4);
        if ((((piVar16[2] & 0x3fffffffU) != uVar15) ||
            (param_3 != *(byte *)((int)piVar16 + 0xb) >> 6)) ||
           (uVar20 != (piVar16[1] & 0x7fffffffU))) goto LAB_0c1b5bb4;
        if (*(char *)((int)piVar16 + 7) < '\0') {
          if (cVar1 < '\0') {
            if (uVar20 == 0) goto LAB_0c1b5c04;
            psVar12 = (short *)((int)piVar16 + 0xe);
            psVar8 = (short *)((int)param_2 + 0xe);
            while( true ) {
              psVar12 = psVar12 + 1;
              psVar8 = psVar8 + 1;
              if (*psVar12 != *psVar8) break;
              if ((short *)((int)piVar16 + uVar20 * 2 + 0xe) == psVar12) goto LAB_0c1b5c04;
            }
          }
          else {
            if (uVar20 == 0) goto LAB_0c1b5c04;
            puVar11 = (ushort *)((int)piVar16 + 0xe);
            pbVar9 = (byte *)((int)param_2 + 0xf);
            while( true ) {
              puVar11 = puVar11 + 1;
              pbVar9 = pbVar9 + 1;
              if (*puVar11 != (ushort)*pbVar9) break;
              if ((ushort *)((int)piVar16 + uVar20 * 2 + 0xe) == puVar11) goto LAB_0c1b5c04;
            }
          }
        }
        else if (cVar1 < '\0') {
          if (uVar20 == 0) goto LAB_0c1b5c04;
          puVar11 = (ushort *)((int)param_2 + 0xe);
          pbVar9 = (byte *)((int)piVar16 + 0xf);
          puVar7 = puVar11 + uVar20;
          while( true ) {
            puVar11 = puVar11 + 1;
            pbVar9 = pbVar9 + 1;
            if ((ushort)*pbVar9 != *puVar11) break;
            if (puVar11 == puVar7) goto LAB_0c1b5c04;
          }
        }
        else {
          iVar2 = FUN_0c130b48(piVar16 + 4,param_2 + 4,uVar20);
          if (iVar2 == 0) {
LAB_0c1b5c04:
            if (0xd3 < iVar13) {
              *piVar16 = *piVar16 + 1;
            }
            goto LAB_0c1b5e5a;
          }
        }
LAB_0c1b5bb4:
        iVar13 = piVar16[3];
      } while (iVar13 != 0);
      if (param_1[0xf] == 0) {
        iVar13 = param_1[0xb];
        goto joined_r0x0c1b5d54;
      }
    }
  }
  else {
    uVar15 = param_3 - 3;
    if (uVar15 != 0) {
      uVar15 = 1;
    }
    if (param_1[0xf] == 0) {
      param_3 = 3;
      iStack_2c = 0;
LAB_0c1b5c96:
      iVar13 = param_1[0xb];
      iVar17 = param_1[0xe];
joined_r0x0c1b5d54:
      if (iVar13 * 3 < 0x1a6) {
        iVar13 = 0x34c;
        uStack_30 = 0xd3;
      }
      else {
        uStack_30 = iVar13 * 3 >> 1;
        iVar13 = uStack_30 << 2;
      }
      puVar18 = param_1 + 4;
      puVar3 = (undefined4 *)(*(code *)param_1[2])(puVar18,iVar17,iVar13);
      if (puVar3 == (undefined4 *)0x0) {
LAB_0c1b5e56:
        if (param_2 == (int *)0x0) {
          return 0;
        }
        goto LAB_0c1b5e58;
      }
      uVar20 = param_1[0xb];
      if (uVar20 == 0) {
        puVar4 = (undefined4 *)(*(code *)*param_1)(puVar18,0x10);
        if (puVar4 == (undefined4 *)0x0) {
          (*(code *)param_1[1])(puVar18,puVar3);
          goto LAB_0c1b5e56;
        }
        uVar20 = 1;
        puVar4[2] = 0;
        puVar4[1] = 0;
        puVar4[3] = 0;
        *puVar4 = 1;
        *(byte *)((int)puVar4 + 0xb) = *(byte *)((int)puVar4 + 0xb) | 0xc0;
        *puVar3 = puVar4;
        param_1[0xe] = puVar3;
        param_1[0xf] = 1;
        param_1[0xb] = uStack_30;
        param_1[10] = param_1[10] + 1;
      }
      else {
        param_1[0xe] = puVar3;
        param_1[0xf] = uVar20;
        param_1[0xb] = uStack_30;
        if (uStack_30 <= uVar20) goto joined_r0x0c1b5c2e;
      }
      uVar6 = (uVar20 + 1) * 2;
      uVar10 = uVar20 + 1;
      while( true ) {
        uVar14 = uVar10;
        if (uVar20 == uStack_30 - 1) {
          puVar3[uVar20] = 1;
        }
        else {
          puVar3[uVar20] = uVar6 | 1;
        }
        if (uStack_30 <= uVar14) break;
        uVar6 = uVar6 + 2;
        puVar3 = (undefined4 *)param_1[0xe];
        uVar10 = uVar14 + 1;
        uVar20 = uVar14;
      }
    }
    else {
      param_3 = 3;
      iStack_2c = 0;
    }
joined_r0x0c1b5c2e:
    if (param_2 == (int *)0x0) {
      piVar16 = (int *)(*(code *)*param_1)(param_1 + 4,0x10);
      if (piVar16 == (int *)0x0) {
        return 0;
      }
      *piVar16 = 1;
      piVar16[1] = -0x80000000;
      uVar20 = param_3 & 3;
      goto LAB_0c1b5c48;
    }
    bVar19 = *(byte *)((int)param_2 + 0xb);
  }
  if (bVar19 < 0x40) {
    uVar20 = param_3 & 3;
    *(byte *)((int)param_2 + 0xb) = bVar19 & 0x3f | (byte)(uVar20 << 6);
    piVar16 = param_2;
  }
  else {
    uVar20 = (uint)(*(byte *)((int)param_2 + 7) >> 7);
    piVar16 = (int *)(*(code *)*param_1)(param_1 + 4,
                                         ((param_2[1] & 0x7fffffffU) << uVar20) + (0x11 - uVar20));
    if (piVar16 == (int *)0x0) {
LAB_0c1b5e58:
      iVar13 = 0;
LAB_0c1b5e5a:
      iVar17 = *param_2;
      *param_2 = iVar17 + -1;
      if (0 < iVar17 + -1) {
        return iVar13;
      }
      if (0x3f < *(byte *)((int)param_2 + 0xb)) {
        FUN_0c1b3ab0(param_1,param_2);
        return iVar13;
      }
      (*(code *)param_1[1])(param_1 + 4);
      return iVar13;
    }
    *piVar16 = 1;
    *(byte *)((int)piVar16 + 7) =
         *(byte *)((int)piVar16 + 7) & 0x7f | *(byte *)((int)param_2 + 7) & 0x80;
    piVar16[1] = piVar16[1] & 0x80000000U | param_2[1] & 0x7fffffffU;
    uVar20 = (uint)(*(byte *)((int)param_2 + 7) >> 7);
    func_0x0c4c8db0(piVar16 + 4,param_2 + 4,(((param_2[1] & 0x7fffffffU) << uVar20) + 1) - uVar20);
    iVar13 = *param_2;
    *param_2 = iVar13 + -1;
    if (iVar13 + -1 < 1) {
      if (*(byte *)((int)param_2 + 0xb) < 0x40) {
        (*(code *)param_1[1])(param_1 + 4);
      }
      else {
        FUN_0c1b3ab0(param_1,param_2);
      }
    }
    uVar20 = param_3 & 3;
  }
LAB_0c1b5c48:
  iVar13 = param_1[0xf];
  param_1[0xf] = *(uint *)(param_1[0xe] + iVar13 * 4) >> 1;
  *(int **)(param_1[0xe] + iVar13 * 4) = piVar16;
  piVar16[2] = uVar15 | uVar20 << 0x1e;
  piVar16[3] = iVar13;
  param_1[10] = param_1[10] + 1;
  if (param_3 != 3) {
    piVar16[3] = *(int *)(param_1[0xd] + iStack_2c);
    *(int *)(param_1[0xd] + iStack_2c) = iVar13;
    if ((int)param_1[0xc] <= (int)param_1[10]) {
      FUN_0c1b56d0(param_1,param_1[9] << 1);
    }
  }
  return iVar13;
}


