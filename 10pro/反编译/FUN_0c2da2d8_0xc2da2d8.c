// FUN_0c2da2d8 @ 0xc2da2d8  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c2da2d8(int *param_1)

{
  longlong lVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 **ppuVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  undefined4 **ppuVar18;
  undefined4 *puVar19;
  bool bVar20;
  int iStack_ec;
  undefined4 auStack_e8 [13];
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  puVar14 = (undefined4 *)param_1[4];
  iVar3 = FUN_0c2d7ccc(puVar14);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = puVar14[0x69];
  if (iVar3 < 2) {
    if (puVar14[0x6d] != 0) {
      FUN_0c2d3228(puVar14[1],0x2cb50ca8);
      return -0x4b;
    }
    while ((int)puVar14[0x6a] < 2) {
      iVar3 = (**(code **)(*(int *)puVar14[6] + 0x1c))((int *)puVar14[6],2);
      if (iVar3 == 0) {
        puVar14[0x6a] = 2;
        break;
      }
      if (iVar3 != -0xe) {
        FUN_0c2d3228(puVar14[1],0x2cb5076c);
        return iVar3;
      }
      FUN_0c2d3228(puVar14[1],0x2cb50794);
      if (((code *)puVar14[0x56] == (code *)0x0) ||
         (iVar3 = (*(code *)puVar14[0x56])(puVar14[0x57]), iVar3 == 0)) {
        FUN_0c2d3228(puVar14[1],0x2cb50cbc);
        return -0xe;
      }
    }
    iVar3 = focus_total_time_label(*puVar14);
    puVar14[0x5a] = iVar3;
    if (iVar3 == 0) {
      FUN_0c2d3228(puVar14[1],0x2cb508ec);
      iVar3 = -1;
LAB_0c2da902:
      if (puVar14[0x6a] != 0) {
        FUN_0c2d1ac8(puVar14,1);
        return iVar3;
      }
      return iVar3;
    }
    puVar14[0xf] = 0;
    puVar14[0x54] = 0;
    puVar14[0x55] = 0;
    puVar14[10] = puVar14[8];
    puVar14[0xb] = puVar14[9];
    puVar14[0x69] = 2;
    if (puVar14[8] == 0 && puVar14[9] == 0) {
      iVar3 = FUN_0c2da07c(puVar14);
      if (iVar3 != 0) goto LAB_0c2da902;
      puVar14[8] = 1;
      puVar14[9] = 0;
      iVar3 = puVar14[0x69];
      goto LAB_0c2da470;
    }
  }
  else {
LAB_0c2da470:
    if (iVar3 != 2) goto LAB_0c2da476;
  }
  if ((puVar14[0x6c] == 0) && (puVar14[0x6e] == 0)) {
    (**(code **)(puVar14[5] + 0x14))(puVar14[5],puVar14[4],1);
    iVar3 = FUN_0c2d3080(puVar14[5],*puVar14,puVar14[4],puVar14 + 7,6);
    if (iVar3 != 0) {
      FUN_0c2d6274(puVar14[1],0x2cb50cfc,puVar14[4]);
      return iVar3;
    }
    iVar3 = FUN_0c2d0994(*puVar14,puVar14[0x70]);
    if (iVar3 == 0) {
      iVar4 = -1;
LAB_0c2da436:
      rest_total_label(*puVar14,puVar14[7]);
      (**(code **)(puVar14[5] + 0x14))(puVar14[5],puVar14[4],0);
      puVar14[7] = 0;
      return iVar4;
    }
    FUN_0c2d151c(0x2ccfe358,iVar3,8);
    *(undefined4 *)(iVar3 + 8) = 0;
    uVar9 = puVar14[0x51];
    *(char *)(iVar3 + 0xf) = (char)uVar9;
    *(char *)(iVar3 + 0xe) = (char)((uint)uVar9 >> 8);
    *(char *)(iVar3 + 0xd) = (char)((uint)uVar9 >> 0x10);
    *(char *)(iVar3 + 0xc) = (char)((uint)uVar9 >> 0x18);
    uVar9 = puVar14[10];
    uVar10 = puVar14[0xb];
    *(char *)(iVar3 + 0x17) = (char)uVar9;
    *(char *)(iVar3 + 0x16) = (char)((uint)uVar9 >> 8);
    *(char *)(iVar3 + 0x15) = (char)((uint)uVar9 >> 0x10);
    *(char *)(iVar3 + 0x14) = (char)((uint)uVar9 >> 0x18);
    *(char *)(iVar3 + 0x13) = (char)uVar10;
    *(char *)(iVar3 + 0x12) = (char)((uint)uVar10 >> 8);
    *(char *)(iVar3 + 0x11) = (char)((uint)uVar10 >> 0x10);
    *(char *)(iVar3 + 0x10) = (char)((uint)uVar10 >> 0x18);
    uVar9 = puVar14[0x70];
    *(char *)(iVar3 + 0x1b) = (char)uVar9;
    *(char *)(iVar3 + 0x1a) = (char)((uint)uVar9 >> 8);
    *(char *)(iVar3 + 0x19) = (char)((uint)uVar9 >> 0x10);
    *(char *)(iVar3 + 0x18) = (char)((uint)uVar9 >> 0x18);
    uVar9 = puVar14[0x6f];
    *(char *)(iVar3 + 0x1f) = (char)uVar9;
    *(char *)(iVar3 + 0x1e) = (char)((uint)uVar9 >> 8);
    *(char *)(iVar3 + 0x1c) = (char)((uint)uVar9 >> 0x18);
    *(char *)(iVar3 + 0x1d) = (char)((uint)uVar9 >> 0x10);
    iVar4 = (**(code **)(*(int *)puVar14[7] + 0xc))
                      ((int *)puVar14[7],iVar3,puVar14[0x70],(int)puVar14[0x70] >> 0x1f,0,0);
    puVar14[0x54] = puVar14[0x70];
    puVar14[0x55] = (int)puVar14[0x70] >> 0x1f;
    FUN_0c2d1f94(*puVar14,iVar3);
    if (iVar4 != 0) goto LAB_0c2da436;
  }
  puVar14[0x69] = 3;
LAB_0c2da476:
  if (0x7f < (uint)puVar14[0x77]) {
    iStack_ec = 0;
    iVar3 = FUN_0c2d32f8(puVar14,&iStack_ec);
    if ((iVar3 == 0) && (puVar5 = (undefined4 *)puVar14[0x76], puVar5 != (undefined4 *)0x0)) {
      ppuVar18 = (undefined4 **)&uStack_a8;
      uStack_a8 = (undefined4 *)((uint)uStack_a8 & 0xff000000);
      ppuVar12 = ppuVar18;
      do {
        *(undefined1 *)((int)ppuVar12 + 3) = 0;
        if (&puStack_2c == ppuVar12) break;
        *(undefined1 *)(ppuVar12 + 1) = 0;
        *(undefined1 *)((int)ppuVar12 + 5) = 0;
        *(undefined1 *)((int)ppuVar12 + 6) = 0;
        ppuVar12 = ppuVar12 + 1;
      } while (&puStack_28 != ppuVar12);
      bVar20 = false;
      puVar13 = puStack_2c;
      do {
        puVar19 = (undefined4 *)puVar5[0xe];
        iVar3 = 0;
        puVar5[0xe] = 0;
        ppuVar12 = ppuVar18;
        do {
          puVar8 = *ppuVar12;
          if (puVar8 == (undefined4 *)0x0) {
            (&uStack_a8)[iVar3] = puVar5;
            goto LAB_0c2da72a;
          }
          puVar16 = auStack_e8;
          puStack_b0 = (undefined4 *)0x0;
          puVar15 = puVar16;
          while (puVar2 = puVar8, puVar5 != (undefined4 *)0x0) {
            while (puVar8 = puVar2,
                  (uint)puVar8[3] <= (uint)puVar5[3] &&
                  (uint)((uint)puVar5[2] <= (uint)puVar8[2]) <= (uint)(puVar8[3] - puVar5[3])) {
              puVar15[0xe] = puVar8;
              puVar8[0xd] = puVar15;
              puVar2 = (undefined4 *)puVar8[0xe];
              puVar15 = puVar8;
              if ((undefined4 *)puVar8[0xe] == (undefined4 *)0x0) {
                puVar8[0xe] = puVar5;
                puVar5[0xd] = puVar8;
                goto LAB_0c2da6ba;
              }
            }
            puVar15[0xe] = puVar5;
            puVar5[0xd] = puVar15;
            puVar15 = puVar5;
            puVar5 = (undefined4 *)puVar5[0xe];
          }
          puVar15[0xe] = puVar8;
          puVar8[0xd] = puVar15;
LAB_0c2da6ba:
          puVar5 = puStack_b0;
          iVar3 = iVar3 + 1;
          *ppuVar12 = (undefined4 *)0x0;
          ppuVar12 = ppuVar12 + 1;
        } while (iVar3 != 0x1f);
        puStack_b0 = (undefined4 *)0x0;
        puVar8 = puVar16;
        if (puVar13 == (undefined4 *)0x0) {
LAB_0c2da8c6:
          if (puVar5 == (undefined4 *)0x0) {
            puVar16[0xd] = 0;
            puVar16[0xe] = 0;
          }
          else {
            puVar16[0xe] = puVar5;
            puVar5[0xd] = puVar16;
          }
        }
        else {
          while (puVar5 != (undefined4 *)0x0) {
            while (puVar16 = puVar13,
                  (uint)puVar16[3] <= (uint)puVar5[3] &&
                  (uint)((uint)puVar5[2] <= (uint)puVar16[2]) <= (uint)(puVar16[3] - puVar5[3])) {
              puVar8[0xe] = puVar16;
              puVar16[0xd] = puVar8;
              puVar8 = puVar16;
              puVar13 = (undefined4 *)puVar16[0xe];
              if ((undefined4 *)puVar16[0xe] == (undefined4 *)0x0) goto LAB_0c2da8c6;
            }
            puVar8[0xe] = puVar5;
            puVar5[0xd] = puVar8;
            puVar8 = puVar5;
            puVar13 = puVar16;
            puVar5 = (undefined4 *)puVar5[0xe];
          }
          puVar8[0xe] = puVar13;
          puVar13[0xd] = puVar8;
        }
        bVar20 = true;
        puVar13 = puStack_b0;
LAB_0c2da72a:
        puVar5 = puVar19;
      } while (puVar19 != (undefined4 *)0x0);
      puVar5 = uStack_a8;
      if (bVar20) {
        puStack_2c = puVar13;
      }
      do {
        uStack_b4 = 0;
        puStack_b0 = (undefined4 *)0x0;
        ppuVar18 = ppuVar18 + 1;
        puVar13 = *ppuVar18;
        if (puVar5 == (undefined4 *)0x0) {
          if (puVar13 != (undefined4 *)0x0) {
            puVar5 = auStack_e8;
            goto LAB_0c2da87e;
          }
        }
        else if (puVar13 == (undefined4 *)0x0) {
          puVar13 = auStack_e8;
LAB_0c2da792:
          puVar13[0xe] = puVar5;
          puVar5[0xd] = puVar13;
        }
        else {
          puVar19 = puVar13;
          puVar8 = auStack_e8;
          puVar15 = puVar5;
          do {
            while (puVar5 = puVar15, puVar13 = puVar19,
                  (uint)puVar13[3] < (uint)puVar5[3] ||
                  (uint)(puVar5[3] - puVar13[3]) < (uint)((uint)puVar13[2] <= (uint)puVar5[2])) {
              puVar8[0xe] = puVar13;
              puVar13[0xd] = puVar8;
              puVar19 = (undefined4 *)puVar13[0xe];
              puVar8 = puVar13;
              puVar15 = puVar5;
              if ((undefined4 *)puVar13[0xe] == (undefined4 *)0x0) goto LAB_0c2da792;
            }
            puVar8[0xe] = puVar5;
            puVar5[0xd] = puVar8;
            puVar19 = puVar13;
            puVar8 = puVar5;
            puVar15 = (undefined4 *)puVar5[0xe];
          } while ((undefined4 *)puVar5[0xe] != (undefined4 *)0x0);
LAB_0c2da87e:
          puVar5[0xe] = puVar13;
          puVar13[0xd] = puVar5;
        }
        puVar5 = puStack_b0;
      } while (&puStack_2c != ppuVar18);
      puStack_b0[0xd] = 0;
      if ((iStack_ec == 0) || (iVar3 = FUN_0c2d2c48(puVar14,4), iVar3 == 0)) {
        puVar14[0x6b] = puVar14[0x6b] | 2;
        do {
          uVar6 = puVar5[5];
          puVar13 = (undefined4 *)puVar5[0xe];
          if (-1 < (int)(uVar6 << 0x1c)) {
            uVar6 = puVar14[0x6f];
            lVar1 = (ulonglong)(uint)puVar5[2] * (ulonglong)uVar6;
            iVar3 = (**(code **)(*(int *)puVar14[6] + 0xc))
                              ((int *)puVar14[6],*puVar5,uVar6,(int)uVar6 >> 0x1f,(int)lVar1,
                               ((int)uVar6 >> 0x1f) * puVar5[2] + uVar6 * puVar5[3] +
                               (int)((ulonglong)lVar1 >> 0x20));
            if (iVar3 != 0) {
              puVar14[0x6b] = puVar14[0x6b] | 1;
              FUN_0c2d3228(puVar14[1],0x2cb50d88);
              FUN_0c2d3228(puVar14[1],0x2cb50dc8);
              return iVar3;
            }
            uVar6 = puVar5[5];
          }
          puVar5[5] = uVar6 & 0xffffff91;
          if (puVar5[10] == 0) {
            puVar14[0x73] = puVar5[9];
          }
          else {
            *(undefined4 *)(puVar5[10] + 0x24) = puVar5[9];
          }
          if (puVar5[9] == 0) {
            puVar14[0x72] = puVar5[10];
          }
          else {
            *(undefined4 *)(puVar5[9] + 0x28) = puVar5[10];
          }
          iVar3 = puVar5[0xb];
          if (iVar3 != 0) {
            *(undefined4 *)(iVar3 + 0x30) = puVar5[0xc];
            iVar3 = puVar5[0xb];
          }
          if (puVar5[0xc] == 0) {
            *(int *)(puVar14[0x78] + (puVar14[0x79] - 1 & puVar5[2]) * 4) = iVar3;
          }
          else {
            *(int *)(puVar5[0xc] + 0x2c) = iVar3;
          }
          puVar19 = (undefined4 *)puVar14[0x74];
          bVar20 = puVar5 == puVar19;
          if (bVar20) {
            puVar19 = (undefined4 *)puVar5[7];
          }
          if (bVar20) {
            puVar14[0x74] = puVar19;
          }
          if (puVar5[8] != 0) {
            *(undefined4 *)(puVar5[8] + 0x1c) = puVar5[7];
          }
          if (puVar5[7] != 0) {
            *(undefined4 *)(puVar5[7] + 0x20) = puVar5[8];
          }
          puVar14[0x7a] = puVar14[0x7a] + -1;
          if (-1 < (int)(puVar5[5] << 0x1e)) {
            if (((code *)puVar14[0x58] != (code *)0x0) && (puVar5[1] != 0)) {
              (*(code *)puVar14[0x58])();
            }
            puVar5[1] = 0;
            FUN_0c2d1c10(*puVar14,puVar5);
          }
          puVar5 = puVar13;
        } while (puVar13 != (undefined4 *)0x0);
        puVar14[0x75] = 0;
        puVar14[0x76] = 0;
        puVar14[0x77] = 0;
      }
    }
  }
  if ((puVar14[0x6c] == 0) && (puVar14[0x6e] == 0)) {
    uVar6 = param_1[2];
    uVar11 = param_1[3];
    if (uVar11 <= (uint)puVar14[0xb] && (uint)((uint)puVar14[10] <= uVar6) <= uVar11 - puVar14[0xb])
    {
      for (puVar7 = *(uint **)(*(int *)(puVar14[0x5a] + 0xc) +
                              (*(int *)(puVar14[0x5a] + 8) - 1U & uVar6) * 4); puVar7 != (uint *)0x0
          ; puVar7 = (uint *)puVar7[3]) {
        if (uVar11 == puVar7[1] && uVar6 == *puVar7) goto LAB_0c2da4a0;
        puVar7 = (uint *)puVar7[3];
        if (puVar7 == (uint *)0x0) break;
        if (uVar11 == puVar7[1] && uVar6 == *puVar7) goto LAB_0c2da4a0;
        puVar7 = (uint *)puVar7[3];
        if (puVar7 == (uint *)0x0) break;
        if (uVar11 == puVar7[1] && uVar6 == *puVar7) goto LAB_0c2da4a0;
        puVar7 = (uint *)puVar7[3];
        if (puVar7 == (uint *)0x0) break;
        if (uVar11 == puVar7[1] && uVar6 == *puVar7) goto LAB_0c2da4a0;
      }
      if (puVar14[0xf] == -1) {
        FUN_0c2d3228(puVar14[1],0x2cb50d24);
        return -7;
      }
      uStack_a8 = (undefined4 *)
                  (uVar11 >> 0x18 | (uVar11 >> 0x10 & 0xff) << 8 | (uVar11 >> 8 & 0xff) << 0x10 |
                  uVar11 << 0x18);
      uStack_a4 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                  uVar6 >> 0x18;
      iVar3 = (**(code **)(*(int *)puVar14[7] + 0xc))
                        ((int *)puVar14[7],&uStack_a8,8,0,puVar14[0x54],puVar14[0x55]);
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar3 = (**(code **)(*(int *)puVar14[7] + 0xc))
                        ((int *)puVar14[7],*param_1,puVar14[0x6f],(int)puVar14[0x6f] >> 0x1f,
                         puVar14[0x54] + 8,puVar14[0x55] + (uint)(0xfffffff7 < (uint)puVar14[0x54]))
      ;
      if (iVar3 != 0) {
        return iVar3;
      }
      uVar17 = puVar14[0x6f];
      uVar11 = puVar14[0x51];
      uVar6 = uVar17;
      while (uVar6 = uVar6 - 200, 0 < (int)uVar6) {
        uVar11 = uVar11 + *(byte *)(*param_1 + uVar6);
      }
      uVar6 = puVar14[0x54] + 8;
      uStack_a8 = (undefined4 *)
                  (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                  uVar11 >> 0x18);
      iVar3 = (**(code **)(*(int *)puVar14[7] + 0xc))
                        ((int *)puVar14[7],&uStack_a8,4,0,uVar6 + uVar17,
                         puVar14[0x55] + (uint)(0xfffffff7 < (uint)puVar14[0x54]) +
                         ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar6,uVar17));
      if (iVar3 != 0) {
        return iVar3;
      }
      uVar11 = puVar14[0x54];
      iVar3 = puVar14[0xf];
      uVar6 = puVar14[0x6f] + 0xc;
      puVar14[0x54] = uVar11 + uVar6;
      puVar14[0x55] = puVar14[0x55] + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar11,uVar6);
      puVar14[0xf] = iVar3 + 1;
      FUN_0c2d2198(puVar14[0x5a],iVar3 + 1,param_1[2],param_1[3]);
    }
  }
LAB_0c2da4a0:
  if ((param_1[5] & 2U) == 0) {
    param_1[5] = param_1[5] | 0x26;
    param_1[10] = 0;
    iVar3 = puVar14[0x73];
    param_1[9] = iVar3;
    if (iVar3 != 0) {
      *(int **)(iVar3 + 0x28) = param_1;
    }
    puVar14[0x73] = param_1;
    if (puVar14[0x72] == 0) {
      puVar14[0x72] = param_1;
    }
  }
  uVar11 = param_1[2] + 1;
  uVar6 = param_1[3] + (uint)(0xfffffffe < (uint)param_1[2]);
  if ((uint)puVar14[9] <= uVar6 && (uint)(uVar11 <= (uint)puVar14[8]) <= puVar14[9] - uVar6) {
    puVar14[8] = uVar11;
    puVar14[9] = uVar6;
    if (uVar6 == 0xffffffff && uVar11 == 0xffffffff) {
      FUN_0c2d3228(puVar14[1],0x2cb50d58);
      return -7;
    }
    return 0;
  }
  return 0;
}


