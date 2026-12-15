// FUN_0c2b6cec @ 0xc2b6cec  (thumb)

undefined4 FUN_0c2b6cec(byte *param_1,uint *param_2)

{
  byte bVar1;
  longlong lVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  int iStack_50;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  byte *apbStack_2c [2];
  
  uVar6 = (uint)*param_1;
  if (uVar6 != 0) {
    uVar16 = 0xffffffff;
    uVar14 = 6;
    uVar17 = 0xffffffff;
    iVar13 = -1;
    uStack_44 = 0xffffffff;
    uStack_40 = 0xffffffff;
    uStack_3c = 0xffffffff;
    uStack_38 = 0xffffffff;
    iStack_50 = 0;
    iStack_34 = -1;
    pbVar12 = param_1;
    do {
      uVar10 = uVar6 - 0x30;
      if ((uVar10 & 0xff) < 10) {
        if (uVar16 == 0xffffffff) {
          uVar6 = (uint)pbVar12[1];
          if ((uVar6 - 0x30 & 0xff) < 10) {
            uVar10 = (uVar6 - 0x30) + uVar10 * 10;
            if (0x17 < (int)uVar10) goto LAB_0c2b6d44;
            uVar6 = (uint)pbVar12[2];
            pbVar7 = pbVar12 + 2;
          }
          else {
            pbVar7 = pbVar12 + 1;
          }
          if ((uVar6 != 0x3a) || (uVar6 = pbVar7[1] - 0x30, 9 < (uVar6 & 0xff))) goto LAB_0c2b6d44;
          uVar8 = (uint)pbVar7[2];
          if ((uVar8 - 0x30 & 0xff) < 10) {
            uVar6 = (uVar8 - 0x30) + uVar6 * 10;
            if (0x3b < (int)uVar6) goto LAB_0c2b6d44;
            uVar8 = (uint)pbVar7[3];
            pbVar7 = pbVar7 + 3;
          }
          else {
            pbVar7 = pbVar7 + 2;
          }
          if ((uVar8 == 0x3a) && (uVar8 = pbVar7[1] - 0x30, (uVar8 & 0xff) < 10)) {
            if ((pbVar7[2] - 0x30 & 0xff) < 10) {
              uVar8 = (pbVar7[2] - 0x30) + uVar8 * 10;
              if (0x3c < (int)uVar8) goto LAB_0c2b6d44;
              pbVar12 = pbVar7 + 3;
              uVar16 = uVar8;
              uStack_44 = uVar6;
              uStack_40 = uVar10;
            }
            else {
              pbVar12 = pbVar7 + 2;
              uVar16 = uVar8;
              uStack_44 = uVar6;
              uStack_40 = uVar10;
            }
          }
          else {
            uVar16 = 0;
            pbVar12 = pbVar7;
            uStack_44 = uVar6;
            uStack_40 = uVar10;
          }
          goto LAB_0c2b6dd6;
        }
LAB_0c2b6d44:
        piVar3 = (int *)FUN_0ca40254();
        iVar15 = *piVar3;
        puVar4 = (undefined4 *)FUN_0ca40254();
        *puVar4 = 0;
        uVar5 = FUN_0ca48520(pbVar12,apbStack_2c,10);
        piVar3 = (int *)FUN_0ca40254();
        iVar11 = *piVar3;
        piVar3 = (int *)FUN_0ca40254();
        if (iVar15 != *piVar3) {
          piVar3 = (int *)FUN_0ca40254();
          *piVar3 = iVar15;
        }
        if (iVar11 != 0) {
          return 0xffffffff;
        }
        uVar6 = FUN_0c2ca598(uVar5);
        if (uVar17 == 0xffffffff) {
          if ((int)apbStack_2c[0] - (int)pbVar12 != 4) {
            if ((int)apbStack_2c[0] - (int)pbVar12 == 8) goto LAB_0c2b70a2;
LAB_0c2b6d9c:
            if (iStack_50 == 0) {
              if (uStack_3c != 0xffffffff) {
                return 0xffffffff;
              }
              if (uVar6 - 1 < 0x1f) goto LAB_0c2b70bc;
            }
            if (uStack_38 != 0xffffffff) {
              return 0xffffffff;
            }
            goto LAB_0c2b6db8;
          }
          if (0x578 < (int)uVar6) {
            if ((iStack_50 == 0) && (uStack_3c != 0xffffffff)) {
              return 0xffffffff;
            }
            if (uStack_38 != 0xffffffff) {
              return 0xffffffff;
            }
            goto LAB_0c2b6dc8;
          }
          if (pbVar12 <= param_1) goto LAB_0c2b6d9c;
          if (pbVar12[-1] == 0x2b) {
            uVar17 = (uVar6 + ((int)uVar6 / 100) * -0x28) * -0x3c;
            pbVar12 = apbStack_2c[0];
          }
          else {
            if (pbVar12[-1] != 0x2d) goto LAB_0c2b6d9c;
            uVar17 = (uVar6 + ((int)uVar6 / 100) * -0x28) * 0x3c;
            pbVar12 = apbStack_2c[0];
          }
        }
        else {
          if ((int)apbStack_2c[0] - (int)pbVar12 != 8) goto LAB_0c2b6d9c;
LAB_0c2b70a2:
          if (uStack_38 != 0xffffffff) {
            if (iStack_50 != 0) {
              return 0xffffffff;
            }
            if (uStack_3c != 0xffffffff) {
              return 0xffffffff;
            }
            if (0x1e < uVar6 - 1) {
              return 0xffffffff;
            }
LAB_0c2b70bc:
            iStack_50 = 1;
            pbVar12 = apbStack_2c[0];
            uStack_3c = uVar6;
            goto LAB_0c2b6dd6;
          }
          if (iStack_34 == -1) {
            if (uStack_3c == 0xffffffff) {
              uStack_3c = (int)uVar6 % 100;
              uVar10 = (int)uVar6 % 10000;
              iStack_34 = (int)uVar10 / 100 + ((int)uVar10 >> 0x1f) + ((int)~uVar10 >> 0x1f);
              pbVar12 = apbStack_2c[0];
              uStack_38 = (int)uVar6 / 10000;
              goto LAB_0c2b6dd6;
            }
            if (iStack_50 == 0) {
              return 0xffffffff;
            }
          }
          else if (iStack_50 == 0) {
            if (uStack_3c != 0xffffffff) {
              return 0xffffffff;
            }
            if (uVar6 - 1 < 0x1f) goto LAB_0c2b70bc;
          }
LAB_0c2b6db8:
          if ((int)uVar6 < 100) {
            if ((int)uVar6 < 0x47) {
              uVar6 = uVar6 + 2000;
            }
            else {
              uVar6 = uVar6 + 0x76c;
            }
          }
LAB_0c2b6dc8:
          iStack_50 = uStack_3c + 1;
          pbVar12 = apbStack_2c[0];
          uStack_38 = uVar6;
          if (iStack_50 != 0) {
            iStack_50 = 1;
          }
        }
LAB_0c2b6dd6:
        bVar1 = *pbVar12;
LAB_0c2b6dd8:
        uVar6 = (uint)bVar1;
        if (uVar6 == 0) break;
        uVar14 = uVar14 - 1;
        uVar10 = uVar14;
      }
      else {
        if ((uVar6 & 0xffffffdf) - 0x41 < 0x1a) {
          if ((pbVar12[1] & 0xffffffdf) - 0x41 < 0x1a) {
            if (0x19 < (pbVar12[2] & 0xffffffdf) - 0x41) {
              if ((iVar13 == -1) && (iStack_34 == -1)) {
                uVar6 = 2;
                goto LAB_0c2b7156;
              }
              if (uVar17 != 0xffffffff) {
                return 0xffffffff;
              }
              uVar6 = 2;
              goto LAB_0c2b6f54;
            }
            if ((pbVar12[3] & 0xffffffdf) - 0x41 < 0x1a) {
              if ((pbVar12[4] & 0xffffffdf) - 0x41 < 0x1a) {
                if ((pbVar12[5] & 0xffffffdf) - 0x41 < 0x1a) {
                  if ((pbVar12[6] & 0xffffffdf) - 0x41 < 0x1a) {
                    if ((pbVar12[7] & 0xffffffdf) - 0x41 < 0x1a) {
                      if ((pbVar12[8] & 0xffffffdf) - 0x41 < 0x1a) {
                        if ((pbVar12[9] & 0xffffffdf) - 0x41 < 0x1a) {
                          if ((pbVar12[10] & 0xffffffdf) - 0x41 < 0x1a) {
                            if ((pbVar12[0xb] & 0xffffffdf) - 0x41 < 0x1a) {
                              return 0xffffffff;
                            }
                            if (iVar13 != -1) {
                              return 0xffffffff;
                            }
                            uVar6 = 0xb;
                            iVar13 = 0x2cd974bc;
                          }
                          else {
                            if (iVar13 != -1) {
                              return 0xffffffff;
                            }
                            uVar6 = 10;
                            iVar13 = 0x2cd974bc;
                          }
                        }
                        else {
                          if (iVar13 != -1) {
                            return 0xffffffff;
                          }
                          uVar6 = 9;
                          iVar13 = 0x2cd974bc;
                        }
                      }
                      else {
                        if (iVar13 != -1) {
                          return 0xffffffff;
                        }
                        uVar6 = 8;
                        iVar13 = 0x2cd974bc;
                      }
                    }
                    else {
                      if (iVar13 != -1) {
                        return 0xffffffff;
                      }
                      uVar6 = 7;
                      iVar13 = 0x2cd974bc;
                    }
                  }
                  else {
                    if (iVar13 != -1) {
                      return 0xffffffff;
                    }
                    uVar6 = 6;
                    iVar13 = 0x2cd974bc;
                  }
                }
                else {
                  if (iVar13 != -1) {
                    return 0xffffffff;
                  }
                  uVar6 = 5;
                  iVar13 = 0x2cd974bc;
                }
              }
              else {
                if (iVar13 != -1) {
                  if (iStack_34 == -1) {
                    uVar6 = 4;
                    goto LAB_0c2b7156;
                  }
                  if (uVar17 != 0xffffffff) {
                    return 0xffffffff;
                  }
                  uVar6 = 4;
                  goto LAB_0c2b6f54;
                }
                uVar6 = 4;
                iVar13 = 0x2cd974bc;
              }
LAB_0c2b717c:
              puVar4 = (undefined4 *)(iVar13 + -4);
              iVar13 = 0;
              do {
                puVar4 = puVar4 + 1;
                uVar10 = func_0x0c5975d8(*puVar4);
                if ((uVar10 == uVar6) && (iVar11 = FUN_0c2be474(pbVar12,*puVar4,uVar6), iVar11 != 0)
                   ) goto LAB_0c2b6fa4;
                iVar13 = iVar13 + 1;
              } while (iVar13 != 7);
              if ((iStack_34 != -1) || (uVar6 != 3)) {
                if (uVar17 != 0xffffffff) {
                  return 0xffffffff;
                }
                if (4 < uVar6) {
                  return 0xffffffff;
                }
                iVar13 = -1;
                goto LAB_0c2b6f54;
              }
              iVar13 = -1;
            }
            else {
              if (iVar13 == -1) {
                uVar6 = 3;
                iVar13 = 0x2cd97508;
                goto LAB_0c2b717c;
              }
              if (iStack_34 != -1) {
                if (uVar17 != 0xffffffff) {
                  return 0xffffffff;
                }
                uVar6 = 3;
                goto LAB_0c2b6f54;
              }
            }
            iStack_34 = 0;
            puVar4 = (undefined4 *)0x2cd974d8;
            do {
              iVar11 = FUN_0c2be474(pbVar12,*puVar4,3);
              if (iVar11 != 0) {
                uVar6 = 3;
                goto LAB_0c2b6fa4;
              }
              iStack_34 = iStack_34 + 1;
              puVar4 = puVar4 + 1;
            } while (iStack_34 != 0xc);
            uVar6 = 3;
LAB_0c2b7156:
            if (uVar17 != 0xffffffff) {
              return 0xffffffff;
            }
            iStack_34 = -1;
          }
          else {
            if (iStack_34 == -1) {
              uVar6 = 1;
              goto LAB_0c2b7156;
            }
            if (uVar17 != 0xffffffff) {
              return 0xffffffff;
            }
            uVar6 = 1;
          }
LAB_0c2b6f54:
          iVar11 = 0x2cd97180;
          while ((uVar17 = func_0x0c5975d8(iVar11), uVar17 != uVar6 ||
                 (iVar15 = FUN_0c2be474(pbVar12,iVar11,uVar6), iVar15 == 0))) {
            iVar11 = iVar11 + 0xc;
            if (iVar11 == 0x2cd974bc) {
              return 0xffffffff;
            }
          }
          uVar17 = *(int *)(iVar11 + 8) * 0x3c;
LAB_0c2b6fa4:
          pbVar12 = pbVar12 + uVar6;
          bVar1 = *pbVar12;
          goto LAB_0c2b6dd8;
        }
        pbVar12 = pbVar12 + 1;
        uVar6 = (uint)*pbVar12;
        uVar10 = uVar6;
      }
    } while (uVar10 != 0);
    if (uVar16 == 0xffffffff) {
      uStack_44 = 0;
      uStack_40 = uStack_44;
      uVar16 = uStack_44;
    }
    if (((uStack_3c != 0xffffffff) && (iStack_34 != -1)) && (uStack_38 != 0xffffffff)) {
      if (0x7f5 < (int)uStack_38) {
LAB_0c2b7140:
        *param_2 = 0x7fffffff;
        param_2[1] = 0;
        return 1;
      }
      if ((int)uStack_38 < 0x76f) {
        *param_2 = 0x80000000;
        param_2[1] = 0xffffffff;
        return 2;
      }
      if ((((int)uStack_3c < 0x20) && (iStack_34 < 0xc)) &&
         (((int)uStack_40 < 0x18 && (((int)uStack_44 < 0x3c && ((int)uVar16 < 0x3d)))))) {
        uVar6 = uStack_38;
        if (iStack_34 < 2) {
          uVar6 = uStack_38 - 1;
        }
        uVar14 = *(uint *)(iStack_34 * 4 + 0x2cd97150);
        lVar2 = (longlong)(int)(uStack_38 - 0x7b2) * 0x16d +
                (longlong)(int)((((int)uVar6 >> 2) - (int)uVar6 / 100) + uVar6 / 400 + -0x1dd);
        uVar10 = (uint)lVar2;
        uVar8 = uVar10 + uVar14;
        iVar13 = uVar8 + uStack_3c;
        uVar9 = iVar13 - 1;
        uVar6 = uVar9 * 0x18 + uStack_40;
        iVar13 = ((((int)((ulonglong)lVar2 >> 0x20) +
                    ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar10,uVar14) +
                    ((int)uStack_3c >> 0x1f) + (uint)CARRY4(uVar8,uStack_3c) + -1 +
                   (uint)(iVar13 != 0)) * 3 + (uint)CARRY4(uVar9,uVar9) +
                  (uint)CARRY4(uVar9 * 2,uVar9)) * 8 | uVar9 * 3 >> 0x1d) +
                 ((int)uStack_40 >> 0x1f) + (uint)CARRY4(uVar9 * 0x18,uStack_40);
        uVar14 = uVar6 * 0x3c + uStack_44;
        iVar13 = ((((iVar13 * 0x10 | uVar6 >> 0x1c) - iVar13) - (uint)(uVar6 * 0x10 < uVar6)) * 4 |
                 uVar6 * 0xf >> 0x1e) +
                 ((int)uStack_44 >> 0x1f) + (uint)CARRY4(uVar6 * 0x3c,uStack_44);
        uVar6 = uVar14 * 0x3c + uVar16;
        uVar16 = ((((iVar13 * 0x10 | uVar14 >> 0x1c) - iVar13) - (uint)(uVar14 * 0x10 < uVar14)) * 4
                 | uVar14 * 0xf >> 0x1e) +
                 ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar14 * 0x3c,uVar16);
        if (uVar17 != 0xffffffff) {
          if ((0 < (int)uVar17) &&
             (uVar14 = 0x7fffffff - uVar17, iVar13 = (int)uVar14 >> 0x1f,
             (int)((iVar13 - uVar16) - (uint)(uVar14 < uVar6)) < 0 !=
             (SBORROW4(iVar13,uVar16) != SBORROW4(iVar13 - uVar16,(uint)(uVar14 < uVar6)))))
          goto LAB_0c2b7140;
          bVar18 = CARRY4(uVar17,uVar6);
          uVar6 = uVar17 + uVar6;
          uVar16 = uVar16 + ((int)uVar17 >> 0x1f) + (uint)bVar18;
        }
        *param_2 = uVar6;
        param_2[1] = uVar16;
        return 0;
      }
    }
  }
  return 0xffffffff;
}


