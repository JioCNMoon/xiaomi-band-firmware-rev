// FUN_0c213b6c @ 0xc213b6c  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c213b6c(undefined4 *param_1,int *param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  uint uVar5;
  short *psVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  ushort *puVar11;
  short *psVar12;
  uint unaff_r4;
  uint uVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  ushort *puVar17;
  uint uStack_2c;
  
  if ((int)param_3 < 3) {
    piVar8 = (int *)(uint)*(byte *)((int)param_2 + 0xb);
    if (param_3 == *(byte *)((int)param_2 + 0xb) >> 6) {
      iVar14 = param_2[3];
      if (((uint)piVar8 & 0xc0) != 0xc0) {
        iVar14 = *(int *)(param_1[0xd] + (param_1[9] - 1 & param_2[2] & 0x3fffffffU) * 4);
        piVar8 = *(int **)(param_1[0xe] + iVar14 * 4);
        while (param_2 != piVar8) {
          if (iVar14 == 0) {
            uVar7 = 0;
            FUN_0ca3dfe4(0x2cbe1774,0xae1);
            goto LAB_0c213e4e;
          }
          iVar14 = piVar8[3];
          piVar8 = *(int **)(param_1[0xe] + iVar14 * 4);
        }
      }
      if (0xd3 < iVar14) {
        return iVar14;
      }
      *param_2 = *param_2 + -1;
      return iVar14;
    }
    uVar7 = param_2[1] & 0x7fffffff;
    unaff_r4 = param_3;
    if (*(char *)((int)param_2 + 7) < '\0') {
LAB_0c213e4e:
      if (uVar7 != 0) {
        puVar11 = (ushort *)((int)param_2 + 0xe);
        puVar17 = puVar11 + uVar7;
        do {
          puVar11 = puVar11 + 1;
          unaff_r4 = unaff_r4 * 0x107 + (uint)*puVar11;
        } while (puVar17 != puVar11);
        goto LAB_0c213bb6;
      }
    }
    else if (uVar7 != 0) {
      pbVar4 = (byte *)((int)param_2 + 0xf);
      pbVar16 = pbVar4 + uVar7;
      do {
        pbVar4 = pbVar4 + 1;
        unaff_r4 = unaff_r4 * 0x107 + (uint)*pbVar4;
      } while (pbVar16 != pbVar4);
LAB_0c213bb6:
      unaff_r4 = unaff_r4 & 0x3fffffff;
    }
    uVar13 = param_1[9] - 1 & unaff_r4;
    iVar15 = *(int *)(param_1[0xd] + uVar13 * 4);
    iVar14 = uVar13 << 2;
    if (iVar15 != 0) {
      do {
        piVar8 = *(int **)(param_1[0xe] + iVar15 * 4);
        if ((((piVar8[2] & 0x3fffffffU) != unaff_r4) ||
            (param_3 != *(byte *)((int)piVar8 + 0xb) >> 6)) || (uVar7 != (piVar8[1] & 0x7fffffffU)))
        goto LAB_0c213be0;
        if (*(char *)((int)piVar8 + 7) < '\0') {
          if (*(char *)((int)param_2 + 7) < '\0') {
            if (uVar7 == 0) goto LAB_0c213c34;
            psVar12 = (short *)((int)piVar8 + 0xe);
            psVar6 = (short *)((int)param_2 + 0xe);
            while( true ) {
              psVar12 = psVar12 + 1;
              psVar6 = psVar6 + 1;
              if (*psVar12 != *psVar6) break;
              if ((short *)((int)piVar8 + uVar7 * 2 + 0xe) == psVar12) goto LAB_0c213c34;
            }
          }
          else {
            if (uVar7 == 0) goto LAB_0c213c34;
            puVar11 = (ushort *)((int)piVar8 + 0xe);
            pbVar4 = (byte *)((int)param_2 + 0xf);
            while( true ) {
              puVar11 = puVar11 + 1;
              pbVar4 = pbVar4 + 1;
              if (*puVar11 != (ushort)*pbVar4) break;
              if ((ushort *)((int)piVar8 + uVar7 * 2 + 0xe) == puVar11) goto LAB_0c213c34;
            }
          }
        }
        else if (*(char *)((int)param_2 + 7) < '\0') {
          if (uVar7 == 0) goto LAB_0c213c34;
          puVar11 = (ushort *)((int)param_2 + 0xe);
          pbVar4 = (byte *)((int)piVar8 + 0xf);
          puVar17 = puVar11 + uVar7;
          while( true ) {
            puVar11 = puVar11 + 1;
            pbVar4 = pbVar4 + 1;
            if (*puVar11 != (ushort)*pbVar4) break;
            if (puVar11 == puVar17) goto LAB_0c213c34;
          }
        }
        else {
          iVar1 = FUN_0ca4ed90(piVar8 + 4,param_2 + 4);
          if (iVar1 == 0) {
LAB_0c213c34:
            if (0xd3 < iVar15) {
              *piVar8 = *piVar8 + 1;
            }
            goto LAB_0c213eb8;
          }
        }
LAB_0c213be0:
        iVar15 = piVar8[3];
      } while (iVar15 != 0);
      if (param_1[0xf] == 0) {
        iVar15 = param_1[0xb];
        goto joined_r0x0c213d4e;
      }
      goto LAB_0c213ce0;
    }
    if (param_1[0xf] == 0) goto LAB_0c213c5e;
  }
  else {
    unaff_r4 = param_3 - 3;
    if (unaff_r4 != 0) {
      unaff_r4 = 1;
    }
    if (param_1[0xf] == 0) {
      param_3 = 3;
      iVar14 = 0;
LAB_0c213c5e:
      iVar15 = param_1[0xb];
joined_r0x0c213d4e:
      if (iVar15 * 3 < 0x1a6) {
        iVar15 = 0x34c;
        uStack_2c = 0xd3;
      }
      else {
        uStack_2c = iVar15 * 3 >> 1;
        iVar15 = uStack_2c << 2;
      }
      puVar9 = param_1 + 4;
      puVar2 = (undefined4 *)(*(code *)param_1[2])(puVar9,param_1[0xe],iVar15);
      if (puVar2 == (undefined4 *)0x0) {
LAB_0c213eb2:
        if (param_2 == (int *)0x0) {
          return 0;
        }
        goto LAB_0c213eb4;
      }
      uVar7 = param_1[0xb];
      if (uVar7 == 0) {
        puVar3 = (undefined4 *)(*(code *)*param_1)(puVar9,0x10);
        if (puVar3 == (undefined4 *)0x0) {
          (*(code *)param_1[1])(puVar9,puVar2);
          goto LAB_0c213eb2;
        }
        uVar7 = 1;
        puVar3[2] = 0;
        puVar3[1] = 0;
        puVar3[3] = 0;
        *puVar3 = 1;
        *(byte *)((int)puVar3 + 0xb) = *(byte *)((int)puVar3 + 0xb) | 0xc0;
        *puVar2 = puVar3;
        param_1[0xe] = puVar2;
        param_1[0xf] = 1;
        param_1[0xb] = uStack_2c;
        param_1[10] = param_1[10] + 1;
      }
      else {
        param_1[0xe] = puVar2;
        param_1[0xf] = uVar7;
        param_1[0xb] = uStack_2c;
        if (uStack_2c <= uVar7) goto joined_r0x0c213de2;
      }
      uVar5 = (uVar7 + 1) * 2;
      uVar13 = uVar7 + 1;
      while( true ) {
        uVar10 = uVar13;
        if (uVar7 == uStack_2c - 1) {
          puVar2[uVar7] = 1;
        }
        else {
          puVar2[uVar7] = uVar5 | 1;
        }
        if (uStack_2c <= uVar10) break;
        uVar5 = uVar5 + 2;
        puVar2 = (undefined4 *)param_1[0xe];
        uVar13 = uVar10 + 1;
        uVar7 = uVar10;
      }
    }
    else {
      iVar14 = 0;
      param_3 = 3;
    }
joined_r0x0c213de2:
    if (param_2 == (int *)0x0) {
      piVar8 = (int *)(*(code *)*param_1)(param_1 + 4,0x10);
      if (piVar8 == (int *)0x0) {
        return 0;
      }
      *piVar8 = 1;
      piVar8[1] = -0x80000000;
      uVar7 = param_3 & 3;
      goto LAB_0c213cf0;
    }
LAB_0c213ce0:
    piVar8 = (int *)(uint)*(byte *)((int)param_2 + 0xb);
  }
  if (piVar8 < (int *)0x40) {
    uVar7 = param_3 & 3;
    *(byte *)((int)param_2 + 0xb) = (byte)piVar8 & 0x3f | (byte)(uVar7 << 6);
    piVar8 = param_2;
  }
  else {
    uVar7 = (uint)(*(byte *)((int)param_2 + 7) >> 7);
    piVar8 = (int *)(*(code *)*param_1)(param_1 + 4,
                                        ((param_2[1] & 0x7fffffffU) << uVar7) + (0x11 - uVar7));
    if (piVar8 == (int *)0x0) {
LAB_0c213eb4:
      iVar15 = 0;
LAB_0c213eb8:
      iVar14 = *param_2;
      *param_2 = iVar14 + -1;
      if (0 < iVar14 + -1) {
        return iVar15;
      }
      if (*(byte *)((int)param_2 + 0xb) < 0x40) {
        (*(code *)param_1[1])(param_1 + 4);
        return iVar15;
      }
      FUN_0c210220(param_1,param_2);
      return iVar15;
    }
    *piVar8 = 1;
    *(byte *)((int)piVar8 + 7) =
         *(byte *)((int)piVar8 + 7) & 0x7f | *(byte *)((int)param_2 + 7) & 0x80;
    piVar8[1] = piVar8[1] & 0x80000000U | param_2[1] & 0x7fffffffU;
    uVar7 = (uint)(*(byte *)((int)param_2 + 7) >> 7);
    func_0x0c595e30(piVar8 + 4,param_2 + 4,(((param_2[1] & 0x7fffffffU) << uVar7) + 1) - uVar7);
    iVar15 = *param_2;
    *param_2 = iVar15 + -1;
    if (iVar15 + -1 < 1) {
      if (*(byte *)((int)param_2 + 0xb) < 0x40) {
        (*(code *)param_1[1])(param_1 + 4);
      }
      else {
        FUN_0c210220(param_1,param_2);
      }
    }
    uVar7 = param_3 & 3;
  }
LAB_0c213cf0:
  iVar15 = param_1[0xf];
  param_1[0xf] = *(uint *)(param_1[0xe] + iVar15 * 4) >> 1;
  *(int **)(param_1[0xe] + iVar15 * 4) = piVar8;
  piVar8[2] = unaff_r4 | uVar7 << 0x1e;
  piVar8[3] = iVar15;
  param_1[10] = param_1[10] + 1;
  if (param_3 != 3) {
    piVar8[3] = *(int *)(param_1[0xd] + iVar14);
    *(int *)(param_1[0xd] + iVar14) = iVar15;
    if ((int)param_1[0xc] <= (int)param_1[10]) {
      FUN_0c211d20(param_1,param_1[9] << 1);
    }
  }
  return iVar15;
}


