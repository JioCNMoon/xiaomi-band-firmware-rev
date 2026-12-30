// FUN_0c2d6ac0 @ 0xc2d6ac0  (thumb)

int FUN_0c2d6ac0(undefined4 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  code *pcVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint uVar15;
  int iStack_48;
  uint uStack_44;
  uint uStack_40;
  int iStack_3c;
  int aiStack_38 [2];
  uint uStack_30;
  uint uStack_2c;
  
  uVar5 = param_1[4];
  if (param_2 != 0) {
    iVar6 = param_1[5];
    uStack_40 = 1;
    aiStack_38[0] = (**(code **)(iVar6 + 0x18))(iVar6,uVar5,0,&uStack_40);
    if (aiStack_38[0] != 0) {
      return aiStack_38[0];
    }
    if (uStack_40 == 0) {
      return 0;
    }
    iVar7 = (**(code **)(*(int *)param_1[6] + 0x24))((int *)param_1[6],aiStack_38);
    if (iVar7 != 0) {
      return iVar7;
    }
    if (aiStack_38[0] != 0) {
      return 0;
    }
    uStack_30 = 0;
    uStack_2c = 0;
    iVar7 = (**(code **)(*(int *)param_1[6] + 0x18))((int *)param_1[6],&uStack_30);
    if (iVar7 != 0) {
      return iVar7;
    }
    if ((int)uStack_2c < (int)(uint)(uStack_30 == 0)) {
      if ((int)param_1[0x6a] < 2) {
        iVar7 = (**(code **)(*(int *)param_1[6] + 0x1c))((int *)param_1[6],2);
        if (iVar7 != 0) {
          uVar5 = 0x2cb5076c;
          if (iVar7 == -0xe) {
            uVar5 = 0x2cb50794;
          }
          FUN_0c2d3228(param_1[1],uVar5);
          return 0;
        }
        param_1[0x6a] = 2;
      }
      (**(code **)(iVar6 + 0x14))(iVar6,param_1[4],0);
      if (param_1[0x6a] == 0) {
        return 0;
      }
      FUN_0c2d1ac8(param_1,1);
      return 0;
    }
    uVar5 = param_1[4];
  }
  if (param_1[0x6d] != 0) {
    FUN_0c2d6274(param_1[1],0x2cb509e0,uVar5);
    return -0x4b;
  }
  iVar6 = FUN_0c2d3080(param_1[5],*param_1,uVar5,param_1 + 7,2);
  if (iVar6 == 0) {
    if ((int)param_1[0x6a] < 4) {
      iVar7 = (**(code **)(*(int *)param_1[6] + 0x1c))((int *)param_1[6],4);
      if (iVar7 != 0) {
        uVar5 = 0x2cb5076c;
        if (iVar7 == -0xe) {
          uVar5 = 0x2cb50794;
        }
        FUN_0c2d3228(param_1[1],uVar5);
        FUN_0c2d3228(param_1[1],0x2cb50a54);
        piVar8 = (int *)param_1[7];
        goto joined_r0x0c2d6cb4;
      }
      param_1[0x6a] = 4;
    }
    (**(code **)(*(int *)param_1[7] + 0x14))((int *)param_1[7],2);
    iVar7 = (**(code **)(*(int *)param_1[7] + 0x18))((int *)param_1[7],&uStack_40);
    if ((iVar7 == 0) && ((int)(uint)(uStack_40 < 0x20) <= iStack_3c)) {
      iVar7 = (**(code **)(*(int *)param_1[7] + 8))((int *)param_1[7],aiStack_38,8,0,0,0);
      if (iVar7 != 0) goto LAB_0c2d6bd0;
      iVar7 = FUN_0c2d1460(aiStack_38,0x2ccfe358,8);
      if (iVar7 != 0) goto LAB_0c2d6cdc;
      iVar7 = (**(code **)(*(int *)param_1[7] + 8))((int *)param_1[7],&uStack_30,4,0,8,0);
      uVar15 = uStack_30;
      if (iVar7 == 0) {
        uVar1 = uStack_30 >> 8;
        uVar2 = uStack_30 >> 0x10;
        uVar3 = uStack_30 >> 0x18;
        uVar4 = uStack_30 << 0x18;
        iVar7 = (**(code **)(*(int *)param_1[7] + 8))((int *)param_1[7],&uStack_30,4,0,0xc);
        if (iVar7 != 0) goto LAB_0c2d6bd0;
        param_1[0x51] =
             uStack_30 << 0x18 | (uStack_30 >> 8 & 0xff) << 0x10 | (uStack_30 >> 0x10 & 0xff) << 8 |
             uStack_30 >> 0x18;
        iVar7 = (**(code **)(*(int *)param_1[7] + 8))((int *)param_1[7],&uStack_30,8,0,0x10,0);
        if (iVar7 != 0) goto LAB_0c2d6bd0;
        FUN_0c2d0c1c(&uStack_30,param_1 + 8);
        iVar7 = (**(code **)(*(int *)param_1[7] + 8))((int *)param_1[7],&uStack_30,4,0,0x18,0);
        uVar14 = uStack_30;
        if ((iVar7 != 0) ||
           (iVar7 = (**(code **)(*(int *)param_1[7] + 8))((int *)param_1[7],&uStack_30,4,0,0x1c),
           iVar7 != 0)) goto LAB_0c2d6bd0;
        uVar11 = uStack_30 << 0x18 | (uStack_30 >> 8 & 0xff) << 0x10 |
                 (uStack_30 >> 0x10 & 0xff) << 8 | uStack_30 >> 0x18;
        if ((((uVar11 < 0x200) ||
             (uVar14 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8
                       | uVar14 >> 0x18, 0xffe0 < uVar14 - 0x20)) || (0x10000 < uVar11)) ||
           ((uVar11 - 1 & uVar11) != 0 || (uVar14 - 1 & uVar14) != 0)) goto LAB_0c2d6cdc;
        param_1[0x70] = uVar14;
        param_1[0x54] = uVar14;
        param_1[0x6f] = uVar11;
        param_1[0x55] = 0;
        pcVar12 = *(code **)(*(int *)param_1[6] + 0x10);
        iVar7 = (*pcVar12)((int *)param_1[6],pcVar12,
                           (int)((ulonglong)(uint)param_1[8] * (ulonglong)uVar11),
                           uVar11 * param_1[9] +
                           (int)((ulonglong)(uint)param_1[8] * (ulonglong)uVar11 >> 0x20));
        if (iVar7 == 0) {
          puVar9 = (undefined1 *)FUN_0c2d0994(*param_1,param_1[0x6f]);
          if (puVar9 == (undefined1 *)0x0) {
            FUN_0c2d3228(param_1[1],0x2cb508ec);
            iVar7 = -1;
          }
          else {
            iVar7 = param_1[0x6f];
            puVar13 = puVar9 + iVar7;
            if (((puVar9 < puVar13) && (*puVar9 = 0, puVar9 + 1 < puVar13)) &&
               ((puVar9[1] = 0, puVar9 + 2 < puVar13 && (puVar9[2] = 0, puVar9 + 3 < puVar13)))) {
              puVar13 = puVar9;
              do {
                puVar13[3] = 0;
                if (((puVar13 == puVar9 + (iVar7 - 1U & 0xfffffffc)) ||
                    (puVar13[4] = 0, puVar13 == puVar9 + (iVar7 - 2U & 0xfffffffc))) ||
                   (puVar13[5] = 0, puVar13 == puVar9 + (iVar7 - 3U & 0xfffffffc))) break;
                puVar13[6] = 0;
                puVar13 = puVar13 + 4;
              } while (puVar13 != puVar9 + (iVar7 - 4U & 0xfffffffc) + 4);
            }
            iStack_48 = param_1[0x54];
            if (uVar15 == 0) {
              FUN_0c2d1f94(*param_1,puVar9);
            }
            else {
              uStack_44 = 0;
              do {
                iVar10 = (**(code **)(*(int *)param_1[7] + 8))
                                   ((int *)param_1[7],&uStack_30,8,0,iStack_48);
                uVar14 = uStack_2c;
                uVar15 = uStack_30;
                if (iVar10 == 0) {
                  iVar10 = (**(code **)(*(int *)param_1[7] + 8))
                                     ((int *)param_1[7],puVar9,param_1[0x6f],
                                      (int)param_1[0x6f] >> 0x1f,iStack_48 + 8);
                  if (iVar10 != 0) goto LAB_0c2d6e64;
                  iVar7 = param_1[0x6f] + iStack_48 + 8;
                  iVar10 = (**(code **)(*(int *)param_1[7] + 8))
                                     ((int *)param_1[7],&uStack_30,4,0,iVar7);
                  if (iVar10 != 0) goto LAB_0c2d6e64;
                  iStack_48 = iVar7 + 4;
                  iVar10 = param_1[0x6f];
                  uVar11 = param_1[0x51];
                  iVar7 = iVar10;
                  while (iVar7 = iVar7 + -200, 0 < iVar7) {
                    uVar11 = uVar11 + (byte)puVar9[iVar7];
                  }
                  if ((uStack_30 << 0x18 | (uStack_30 >> 8 & 0xff) << 0x10 |
                       (uStack_30 >> 0x10 & 0xff) << 8 | uStack_30 >> 0x18) == uVar11) {
                    uVar14 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                             (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18;
                    uVar15 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                             (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18;
                    if (uVar15 <= (uint)param_1[9] &&
                        (uint)((uint)param_1[8] <= uVar14) <= uVar15 - param_1[9]) {
                      iVar10 = (**(code **)(*(int *)param_1[6] + 0xc))
                                         ((int *)param_1[6],puVar9,iVar10,iVar10 >> 0x1f,
                                          iVar10 * uVar14);
                      if (iVar10 != 0) goto LAB_0c2d6e64;
                      if (param_1[0x7a] != 0) {
                        for (piVar8 = *(int **)(param_1[0x78] + (param_1[0x79] - 1 & uVar14) * 4);
                            piVar8 != (int *)0x0; piVar8 = (int *)piVar8[0xb]) {
                          if (uVar15 == piVar8[3] && uVar14 == piVar8[2]) {
                            if (*piVar8 != 0) {
                              FUN_0c2d151c(puVar9,*piVar8,param_1[0x6f]);
                            }
                            break;
                          }
                        }
                      }
                    }
                    iVar10 = 0;
                  }
                  else {
                    iVar10 = -0x3f;
                  }
                }
                else {
LAB_0c2d6e64:
                  if (iVar10 != -0x3f) {
                    FUN_0c2d3228(param_1[1],0x2cb50af4);
                    FUN_0c2d1f94(*param_1,puVar9);
                    iVar7 = iVar6;
                    if (iVar10 != -0x1c) {
                      iVar7 = iVar10;
                    }
                    goto LAB_0c2d6be4;
                  }
                }
                uStack_44 = uStack_44 + 1;
              } while (uStack_44 != (uVar4 | (uVar1 & 0xff) << 0x10 | (uVar2 & 0xff) << 8 | uVar3));
              FUN_0c2d1f94(*param_1,puVar9);
              if (iVar10 != 0) {
                iVar7 = -0x3f;
                goto LAB_0c2d6be4;
              }
            }
            (**(code **)(*(int *)param_1[6] + 0x14))((int *)param_1[6],3);
            iVar7 = iVar6;
          }
        }
        else {
          FUN_0c2d3228(param_1[1],0x2cb50acc);
        }
      }
      else {
LAB_0c2d6bd0:
        if (iVar7 == -0x1c) goto LAB_0c2d6cdc;
        FUN_0c2d6274(param_1[1],0x2cb50a9c,param_1[4]);
      }
    }
    else {
LAB_0c2d6cdc:
      FUN_0c2d1f94(*param_1,0);
      iVar7 = iVar6;
    }
LAB_0c2d6be4:
    if ((param_1[0x6a] != 0) && (piVar8 = (int *)param_1[6], piVar8 != (int *)0x0)) {
      (**(code **)(*piVar8 + 0x20))(piVar8,1);
      param_1[0x6a] = 1;
    }
    piVar8 = (int *)param_1[7];
    if (piVar8 == (int *)0x0) goto LAB_0c2d6c14;
  }
  else {
    FUN_0c2d6274(param_1[1],0x2cb50a28,param_1[4]);
    piVar8 = (int *)param_1[7];
    iVar7 = iVar6;
joined_r0x0c2d6cb4:
    if (piVar8 == (int *)0x0) {
      return iVar7;
    }
  }
  uVar5 = *param_1;
  (**(code **)(*piVar8 + 4))(piVar8);
  FUN_0c2d1f94(uVar5,piVar8);
LAB_0c2d6c14:
  param_1[7] = 0;
  if (iVar7 == 0) {
    (**(code **)(param_1[5] + 0x14))(param_1[5],param_1[4],1);
  }
  return iVar7;
}


