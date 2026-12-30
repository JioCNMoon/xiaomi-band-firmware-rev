// FUN_0c29c3b0 @ 0xc29c3b0  (thumb)

int FUN_0c29c3b0(int param_1,int *param_2)

{
  longlong lVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  int iVar19;
  ushort *puVar20;
  int iStack_58;
  uint uStack_50;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  puVar18 = *(uint **)(param_1 + 0x2e0);
  iVar19 = param_2[7];
  aiStack_2c[0] = 0;
  if ((((puVar18 == (uint *)0x0) || (*(int *)(param_1 + 0x2c0) == 0)) ||
      (iStack_38 = (**(code **)(param_1 + 0x204))(param_1,0x63766172,param_2,&uStack_34),
      iStack_38 != 0)) || (iStack_44 = FUN_0c280a1c(param_2,uStack_34), iStack_44 != 0)) {
    iStack_38 = 0;
LAB_0c29c3ea:
    iVar14 = 0;
    iVar16 = 0;
    iStack_44 = 0;
    iStack_40 = 0;
    iStack_3c = 0;
  }
  else {
    iVar10 = *param_2;
    iVar15 = param_2[8];
    iStack_38 = iStack_44;
    iVar14 = FUN_0c280b44(param_2);
    if (iVar14 != 0x10000) {
      iStack_38 = iStack_44;
      FUN_0c280ad4(param_2);
      goto LAB_0c29c3ea;
    }
    iVar16 = FUN_0c280dfc(iVar19,4,0,*puVar18,0,&iStack_38);
    iVar14 = iStack_38;
    if (iStack_38 == 0) {
      iStack_40 = iStack_38;
      iStack_3c = FUN_0c280dfc(iVar19,4,0,*puVar18,0,&iStack_38);
      iVar6 = iStack_38;
      if (iStack_38 == 0) {
        iStack_40 = FUN_0c280dfc(iVar19,4,0,*puVar18,0,&iStack_38);
        iStack_44 = iStack_38;
        if (iStack_38 == 0) {
          uVar4 = FUN_0c280b14(param_2);
          iVar14 = FUN_0c280b14(param_2);
          uVar11 = uVar4 & 0xfff;
          if (uStack_34 < iVar14 + uVar11 * 4) {
            iStack_38 = 8;
            FUN_0c280ad4(param_2);
            iVar14 = 0;
          }
          else {
            uStack_48 = (iVar15 - iVar10) + iVar14;
            if ((int)(uVar4 << 0x10) < 0) {
              iVar14 = param_2[8];
              iVar15 = param_2[9];
              iVar10 = *param_2;
              if (uStack_48 < (uint)(iVar15 - iVar10)) {
                iVar15 = uStack_48 + iVar10;
              }
              param_2[8] = iVar15;
              iStack_44 = FUN_0c29bfa4(param_2,uStack_34,aiStack_2c);
              iVar8 = param_2[8];
              iVar6 = param_2[9];
              iVar15 = *param_2;
              if ((uint)(iVar14 - iVar10) < (uint)(iVar6 - iVar15)) {
                iVar6 = iVar15 + (iVar14 - iVar10);
              }
              param_2[8] = iVar6;
              iVar14 = FUN_0c280dfc(iVar19,4,0,*(undefined4 *)(param_1 + 700),0,&iStack_38);
              if (iStack_38 == 0) {
                uStack_48 = iVar8 - iVar15;
                goto LAB_0c29c536;
              }
            }
            else {
              iVar14 = FUN_0c280dfc(iVar19,4,0,*(undefined4 *)(param_1 + 700),0,&iStack_38);
              if (iStack_38 != 0) {
                FUN_0c280ad4(param_2);
                iStack_44 = 0;
                goto LAB_0c29c3f4;
              }
              iStack_44 = iStack_38;
LAB_0c29c536:
              if (uVar11 != 0) {
                uStack_50 = 0;
                iStack_58 = 0;
                do {
                  iVar10 = FUN_0c280b14(param_2);
                  uVar4 = FUN_0c280b14(param_2);
                  if ((int)(uVar4 << 0x10) < 0) {
                    if (*puVar18 != 0) {
                      uVar17 = 0;
                      piVar13 = (int *)(iVar16 + -4);
                      do {
                        sVar3 = FUN_0c280b14(param_2);
                        piVar13 = piVar13 + 1;
                        *piVar13 = (int)sVar3 << 2;
                        uVar17 = uVar17 + 1;
                      } while (uVar17 < *puVar18);
                    }
                  }
                  else {
                    if ((puVar18[0xf] <= (uVar4 & 0xfff)) || (puVar18[0x10] == 0)) {
                      iStack_38 = 8;
                      goto LAB_0c29c7fa;
                    }
                    func_0x0c4c8db0(iVar16,*puVar18 * 4 * (uVar4 & 0xfff) + puVar18[0x10]);
                  }
                  if (((int)(uVar4 << 0x11) < 0) && (*puVar18 != 0)) {
                    uVar17 = 0;
                    piVar13 = (int *)(iStack_3c + -4);
                    do {
                      sVar3 = FUN_0c280b14(param_2);
                      piVar13 = piVar13 + 1;
                      *piVar13 = (int)sVar3 << 2;
                      uVar17 = uVar17 + 1;
                    } while (uVar17 < *puVar18);
                    if (*puVar18 != 0) {
                      uVar17 = 0;
                      piVar13 = (int *)(iStack_40 + -4);
                      do {
                        sVar3 = FUN_0c280b14(param_2);
                        piVar13 = piVar13 + 1;
                        *piVar13 = (int)sVar3 << 2;
                        uVar17 = uVar17 + 1;
                      } while (uVar17 < *puVar18);
                    }
                  }
                  iVar15 = FUN_0c29b810(puVar18,uVar4,iVar16,iStack_3c,iStack_40);
                  if (iVar15 != 0) {
                    iVar6 = param_2[8];
                    iVar12 = param_2[9];
                    iVar8 = *param_2;
                    if (uStack_48 < (uint)(iVar12 - iVar8)) {
                      iVar12 = uStack_48 + iVar8;
                    }
                    param_2[8] = iVar12;
                    if ((int)(uVar4 << 0x12) < 0) {
                      iVar12 = FUN_0c29bfa4(param_2,uStack_34,&iStack_30);
                      iStack_58 = iVar12;
                    }
                    else {
                      iStack_30 = aiStack_2c[0];
                      iVar12 = iStack_44;
                    }
                    iVar2 = iStack_30;
                    iVar5 = iStack_30;
                    if (iStack_30 == 0) {
                      iVar5 = *(int *)(param_1 + 700);
                    }
                    iVar5 = FUN_0c29c0c4(param_2,uStack_34,iVar5);
                    if ((iVar12 == 0) || (iVar5 == 0)) {
                      if (iStack_58 == -1) goto LAB_0c29c696;
LAB_0c29c650:
                      FUN_0c2812cc(iVar19,iStack_58);
                      iStack_58 = 0;
                    }
                    else {
                      if (iStack_58 != -1) {
                        if (iVar2 != 0) {
                          iVar7 = 0;
                          puVar20 = (ushort *)(iVar12 + -2);
                          do {
                            puVar20 = puVar20 + 1;
                            uVar4 = (uint)*puVar20;
                            if (uVar4 < *(uint *)(param_1 + 700)) {
                              lVar1 = (longlong)iVar15 * (longlong)*(int *)(iVar5 + iVar7 * 4);
                              lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
                              *(uint *)(iVar14 + uVar4 * 4) =
                                   *(int *)(iVar14 + uVar4 * 4) +
                                   ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000)
                              ;
                            }
                            iVar7 = iVar7 + 1;
                          } while (iVar7 != iVar2);
                        }
                        goto LAB_0c29c650;
                      }
                      if ((*(int *)(param_1 + 700) == iVar2) && (iVar2 != 0)) {
                        uVar4 = 0;
                        piVar9 = (int *)(iVar14 + -4);
                        piVar13 = (int *)(iVar5 + -4);
                        do {
                          piVar13 = piVar13 + 1;
                          lVar1 = (longlong)iVar15 * (longlong)*piVar13 +
                                  (ulonglong)
                                  ((int)((longlong)iVar15 * (longlong)*piVar13 >> 0x3f) + 0x8000);
                          piVar9 = piVar9 + 1;
                          uVar4 = uVar4 + 1;
                          *piVar9 = ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000
                                    ) + *piVar9;
                        } while (uVar4 < *(uint *)(param_1 + 700));
                      }
LAB_0c29c696:
                      iStack_58 = -1;
                    }
                    FUN_0c2812cc(iVar19,iVar5);
                    iVar15 = param_2[9];
                    if ((uint)(iVar6 - iVar8) < (uint)(iVar15 - *param_2)) {
                      iVar15 = (iVar6 - iVar8) + *param_2;
                    }
                    param_2[8] = iVar15;
                  }
                  uStack_50 = uStack_50 + 1;
                  uStack_48 = iVar10 + uStack_48;
                } while (uVar11 != uStack_50);
              }
              if (*(int *)(param_1 + 700) != 0) {
                uVar4 = 0;
                piVar13 = (int *)(iVar14 + -4);
                do {
                  piVar13 = piVar13 + 1;
                  *(int *)(*(int *)(param_1 + 0x2c0) + uVar4 * 4) =
                       *(int *)(*(int *)(param_1 + 0x2c0) + uVar4 * 4) + (*piVar13 + 0x200 >> 10);
                  uVar4 = uVar4 + 1;
                } while (uVar4 < *(uint *)(param_1 + 700));
              }
            }
LAB_0c29c7fa:
            FUN_0c280ad4(param_2);
            if (iStack_44 == -1) goto LAB_0c29c3fc;
          }
        }
        else {
          FUN_0c280ad4(param_2);
          iStack_44 = iVar6;
          iVar14 = 0;
        }
      }
      else {
        FUN_0c280ad4(param_2);
        iStack_44 = iVar14;
        iVar14 = 0;
      }
    }
    else {
      FUN_0c280ad4(param_2);
      iStack_3c = 0;
      iVar14 = 0;
      iStack_40 = iStack_44;
    }
  }
LAB_0c29c3f4:
  FUN_0c2812cc(iVar19,iStack_44);
LAB_0c29c3fc:
  FUN_0c2812cc(iVar19,iVar16);
  FUN_0c2812cc(iVar19,iStack_3c);
  FUN_0c2812cc(iVar19,iStack_40);
  FUN_0c2812cc(iVar19,iVar14);
  FUN_0c281360(param_1 + 0x6c,&UNK_0c35aeb5,0);
  return iStack_38;
}


