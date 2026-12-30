// FUN_0c29c910 @ 0xc29c910  (thumb)

int FUN_0c29c910(int param_1,int param_2,uint *param_3)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int aiStack_2c [2];
  
  iVar11 = *(int *)(param_1 + 0x68);
  iVar15 = *(int *)(param_1 + 0x2e0);
  uVar12 = *(undefined4 *)(iVar11 + 0x1c);
  aiStack_2c[0] = FUN_0c280844(iVar11);
  if ((aiStack_2c[0] == 0) && (iVar5 = FUN_0c280bb4(iVar11,aiStack_2c), aiStack_2c[0] == 0)) {
    if (iVar5 == 1) {
      iVar5 = FUN_0c280c04(iVar11,aiStack_2c);
      if (aiStack_2c[0] == 0) {
        uVar6 = FUN_0c280bb4(iVar11,aiStack_2c);
        *param_3 = uVar6;
        if (aiStack_2c[0] == 0) {
          if (uVar6 != 0) {
            iVar13 = FUN_0c280dfc(uVar12,4,0,uVar6,0,aiStack_2c);
            if (aiStack_2c[0] == 0) {
              if (*param_3 != 0) {
                uVar6 = 0;
                do {
                  uVar7 = FUN_0c280c04(iVar11,aiStack_2c);
                  *(undefined4 *)(iVar13 + uVar6 * 4) = uVar7;
                  uVar6 = uVar6 + 1;
                  if (aiStack_2c[0] != 0) goto LAB_0c29c934;
                } while (uVar6 < *param_3);
              }
              aiStack_2c[0] = FUN_0c280844(iVar11,iVar5 + param_2);
              if (aiStack_2c[0] == 0) {
                uVar1 = FUN_0c280bb4(iVar11,aiStack_2c);
                *(undefined2 *)(param_3 + 2) = uVar1;
                if (aiStack_2c[0] == 0) {
                  uVar6 = FUN_0c280bb4(iVar11,aiStack_2c);
                  param_3[3] = uVar6;
                  if (aiStack_2c[0] == 0) {
                    if (((uint)(ushort)param_3[2] == **(uint **)(iVar15 + 0xc)) && (uVar6 < 0x8000))
                    {
                      uVar6 = FUN_0c280dfc(uVar12,4,0,uVar6,0,aiStack_2c);
                      param_3[4] = uVar6;
                      if (aiStack_2c[0] == 0) {
                        for (uVar6 = 0; uVar6 < param_3[3]; uVar6 = uVar6 + 1) {
                          uVar14 = param_3[4];
                          uVar7 = FUN_0c280dfc(uVar12,0xc,0,(short)param_3[2],0,aiStack_2c);
                          *(undefined4 *)(uVar14 + uVar6 * 4) = uVar7;
                          if (aiStack_2c[0] != 0) goto LAB_0c29c934;
                          piVar10 = *(int **)(param_3[4] + uVar6 * 4);
                          if ((short)param_3[2] != 0) {
                            uVar14 = 0;
                            do {
                              sVar4 = FUN_0c280bb4(iVar11,aiStack_2c);
                              if (aiStack_2c[0] != 0) goto LAB_0c29c934;
                              sVar2 = FUN_0c280bb4(iVar11,aiStack_2c);
                              if (aiStack_2c[0] != 0) goto LAB_0c29c934;
                              sVar3 = FUN_0c280bb4(iVar11,aiStack_2c);
                              uVar14 = uVar14 + 1;
                              if (aiStack_2c[0] != 0) goto LAB_0c29c934;
                              *piVar10 = (int)sVar4 << 2;
                              piVar10[1] = (int)sVar2 << 2;
                              piVar10[2] = (int)sVar3 << 2;
                              piVar10 = piVar10 + 3;
                            } while (uVar14 < (ushort)param_3[2]);
                          }
                        }
                        uVar6 = FUN_0c280dfc(uVar12,0x10,0,*param_3,0,aiStack_2c);
                        param_3[1] = uVar6;
                        if (aiStack_2c[0] == 0) {
                          for (uVar6 = 0; uVar6 < *param_3; uVar6 = uVar6 + 1) {
                            uVar14 = param_3[1];
                            aiStack_2c[0] =
                                 FUN_0c280844(iVar11,*(int *)(iVar13 + uVar6 * 4) + param_2);
                            piVar10 = (int *)(uVar14 + uVar6 * 0x10);
                            if (aiStack_2c[0] != 0) break;
                            uVar7 = FUN_0c280bb4(iVar11,aiStack_2c);
                            *(undefined4 *)(uVar14 + uVar6 * 0x10) = uVar7;
                            if ((aiStack_2c[0] != 0) ||
                               (uVar8 = FUN_0c280bb4(iVar11,aiStack_2c), aiStack_2c[0] != 0)) break;
                            uVar9 = FUN_0c280bb4(iVar11,aiStack_2c);
                            piVar10[1] = uVar9;
                            if (aiStack_2c[0] != 0) break;
                            if ((uVar9 < uVar8) || (param_3[3] < uVar9)) goto LAB_0c29cacc;
                            iVar15 = FUN_0c280dfc(uVar12,4,0,uVar9,0,aiStack_2c);
                            piVar10[2] = iVar15;
                            if (aiStack_2c[0] != 0) break;
                            uVar9 = 0;
                            while (uVar9 < (uint)piVar10[1]) {
                              uVar7 = FUN_0c280bb4(iVar11,aiStack_2c);
                              *(undefined4 *)(piVar10[2] + uVar9 * 4) = uVar7;
                              if (aiStack_2c[0] != 0) goto LAB_0c29c934;
                              iVar15 = uVar9 * 4;
                              uVar9 = uVar9 + 1;
                              if (param_3[3] <= *(uint *)(piVar10[2] + iVar15)) goto LAB_0c29cacc;
                            }
                            iVar15 = FUN_0c280dfc(uVar12,2,0,
                                                  *(int *)(uVar14 + uVar6 * 0x10) * piVar10[1],0,
                                                  aiStack_2c);
                            piVar10[3] = iVar15;
                            if (aiStack_2c[0] != 0) break;
                            uVar9 = piVar10[1];
                            uVar14 = 0;
                            while (uVar14 <= uVar9 * *piVar10 && uVar9 * *piVar10 - uVar14 != 0) {
                              uVar9 = 0;
                              while (uVar9 < uVar8) {
                                uVar1 = FUN_0c280bb4(iVar11,aiStack_2c);
                                uVar9 = uVar9 + 1;
                                if (aiStack_2c[0] != 0) goto LAB_0c29c934;
                                *(undefined2 *)(piVar10[3] + uVar14 * 2) = uVar1;
                                uVar14 = uVar14 + 1;
                              }
                              iVar15 = uVar9 - uVar14;
                              for (; uVar9 = piVar10[1], uVar14 + iVar15 < uVar9;
                                  uVar14 = uVar14 + 1) {
                                uVar1 = FUN_0c280b68(iVar11,aiStack_2c);
                                if (aiStack_2c[0] != 0) goto LAB_0c29c934;
                                *(undefined2 *)(piVar10[3] + uVar14 * 2) = uVar1;
                              }
                            }
                          }
                        }
                      }
                    }
                    else {
LAB_0c29cacc:
                      aiStack_2c[0] = 8;
                    }
                  }
                }
              }
            }
            goto LAB_0c29c934;
          }
          goto LAB_0c29c95a;
        }
      }
    }
    else {
LAB_0c29c95a:
      aiStack_2c[0] = 8;
    }
  }
  iVar13 = 0;
LAB_0c29c934:
  FUN_0c2812cc(uVar12,iVar13);
  return aiStack_2c[0];
}


