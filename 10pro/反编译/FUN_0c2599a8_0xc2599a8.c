// FUN_0c2599a8 @ 0xc2599a8  (thumb)

undefined4 FUN_0c2599a8(byte *param_1,uint *param_2)

{
  byte bVar1;
  longlong lVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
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
  if (uVar6 == 0) {
    return 0xffffffff;
  }
  uVar14 = 0xffffffff;
  uVar13 = 6;
  uVar17 = 0xffffffff;
  iVar16 = -1;
  uStack_44 = 0xffffffff;
  uStack_40 = 0xffffffff;
  uStack_3c = 0xffffffff;
  uStack_38 = 0xffffffff;
  iStack_50 = 0;
  iStack_34 = -1;
  pbVar12 = param_1;
  do {
    uVar8 = uVar6 - 0x30;
    if ((uVar8 & 0xff) < 10) {
      if (uVar14 == 0xffffffff) {
        uVar6 = (uint)pbVar12[1];
        if ((uVar6 - 0x30 & 0xff) < 10) {
          uVar8 = (uVar6 - 0x30) + uVar8 * 10;
          if (0x17 < (int)uVar8) goto LAB_0c2599fc;
          uVar6 = (uint)pbVar12[2];
          pbVar7 = pbVar12 + 2;
        }
        else {
          pbVar7 = pbVar12 + 1;
        }
        if ((uVar6 != 0x3a) || (uVar6 = pbVar7[1] - 0x30, 9 < (uVar6 & 0xff))) goto LAB_0c2599fc;
        uVar10 = (uint)pbVar7[2];
        if ((uVar10 - 0x30 & 0xff) < 10) {
          uVar6 = (uVar10 - 0x30) + uVar6 * 10;
          if (0x3b < (int)uVar6) goto LAB_0c2599fc;
          uVar10 = (uint)pbVar7[3];
          pbVar7 = pbVar7 + 3;
        }
        else {
          pbVar7 = pbVar7 + 2;
        }
        if ((uVar10 == 0x3a) && (uVar10 = pbVar7[1] - 0x30, (uVar10 & 0xff) < 10)) {
          if ((pbVar7[2] - 0x30 & 0xff) < 10) {
            uVar10 = (pbVar7[2] - 0x30) + uVar10 * 10;
            if (0x3c < (int)uVar10) goto LAB_0c2599fc;
            pbVar12 = pbVar7 + 3;
            uVar14 = uVar10;
            uStack_44 = uVar6;
            uStack_40 = uVar8;
          }
          else {
            pbVar12 = pbVar7 + 2;
            uVar14 = uVar10;
            uStack_44 = uVar6;
            uStack_40 = uVar8;
          }
        }
        else {
          uVar14 = 0;
          pbVar12 = pbVar7;
          uStack_44 = uVar6;
          uStack_40 = uVar8;
        }
        goto LAB_0c259a8e;
      }
LAB_0c2599fc:
      piVar3 = (int *)FUN_0c1245bc();
      iVar15 = *piVar3;
      puVar4 = (undefined4 *)FUN_0c1245bc();
      *puVar4 = 0;
      uVar5 = sgateway(pbVar12,apbStack_2c,10);
      piVar3 = (int *)FUN_0c1245bc();
      iVar9 = *piVar3;
      piVar3 = (int *)FUN_0c1245bc();
      if (iVar15 != *piVar3) {
        piVar3 = (int *)FUN_0c1245bc();
        *piVar3 = iVar15;
      }
      if (iVar9 != 0) {
        return 0xffffffff;
      }
      uVar6 = FUN_0c26d2c4(uVar5);
      if (uVar17 == 0xffffffff) {
        if ((int)apbStack_2c[0] - (int)pbVar12 != 4) {
          if ((int)apbStack_2c[0] - (int)pbVar12 == 8) goto LAB_0c259e26;
LAB_0c259a54:
          if (iStack_50 == 0) {
            if (uStack_3c != 0xffffffff) {
              return 0xffffffff;
            }
            if (uVar6 - 1 < 0x1f) goto LAB_0c259f68;
          }
          if (uStack_38 != 0xffffffff) {
            return 0xffffffff;
          }
          goto LAB_0c259a70;
        }
        if (0x578 < (int)uVar6) {
          if ((iStack_50 == 0) && (uStack_3c != 0xffffffff)) {
            return 0xffffffff;
          }
          if (uStack_38 != 0xffffffff) {
            return 0xffffffff;
          }
          goto LAB_0c259a80;
        }
        if (pbVar12 <= param_1) goto LAB_0c259a54;
        if (pbVar12[-1] == 0x2b) {
          uVar17 = (uVar6 + ((int)uVar6 / 100) * -0x28) * -0x3c;
          pbVar12 = apbStack_2c[0];
        }
        else {
          if (pbVar12[-1] != 0x2d) goto LAB_0c259a54;
          uVar17 = (uVar6 + ((int)uVar6 / 100) * -0x28) * 0x3c;
          pbVar12 = apbStack_2c[0];
        }
      }
      else {
        if ((int)apbStack_2c[0] - (int)pbVar12 != 8) goto LAB_0c259a54;
LAB_0c259e26:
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
LAB_0c259f68:
          iStack_50 = 1;
          pbVar12 = apbStack_2c[0];
          uStack_3c = uVar6;
          goto LAB_0c259a8e;
        }
        if (iStack_34 == -1) {
          if (uStack_3c == 0xffffffff) {
            uStack_3c = (int)uVar6 % 100;
            uVar8 = (int)uVar6 % 10000;
            iStack_34 = (int)uVar8 / 100 + ((int)uVar8 >> 0x1f) + ((int)~uVar8 >> 0x1f);
            pbVar12 = apbStack_2c[0];
            uStack_38 = (int)uVar6 / 10000;
            goto LAB_0c259a8e;
          }
          if (iStack_50 == 0) {
            return 0xffffffff;
          }
        }
        else if (iStack_50 == 0) {
          if (uStack_3c != 0xffffffff) {
            return 0xffffffff;
          }
          if (uVar6 - 1 < 0x1f) goto LAB_0c259f68;
        }
LAB_0c259a70:
        if ((int)uVar6 < 100) {
          if ((int)uVar6 < 0x47) {
            uVar6 = uVar6 + 2000;
          }
          else {
            uVar6 = uVar6 + 0x76c;
          }
        }
LAB_0c259a80:
        iStack_50 = uStack_3c + 1;
        pbVar12 = apbStack_2c[0];
        uStack_38 = uVar6;
        if (iStack_50 != 0) {
          iStack_50 = 1;
        }
      }
LAB_0c259a8e:
      bVar1 = *pbVar12;
LAB_0c259a90:
      uVar6 = (uint)bVar1;
      if (uVar6 == 0) break;
      uVar13 = uVar13 - 1;
      uVar8 = uVar13;
    }
    else {
      if ((uVar6 & 0xffffffdf) - 0x41 < 0x1a) {
        if ((pbVar12[1] & 0xffffffdf) - 0x41 < 0x1a) {
          if (0x19 < (pbVar12[2] & 0xffffffdf) - 0x41) {
            if ((iVar16 == -1) && (iStack_34 == -1)) {
              uVar6 = 2;
              goto LAB_0c259ec6;
            }
            if (uVar17 != 0xffffffff) {
              return 0xffffffff;
            }
            uVar6 = 2;
            goto LAB_0c259c08;
          }
          if ((pbVar12[3] & 0xffffffdf) - 0x41 < 0x1a) {
            if ((pbVar12[4] & 0xffffffdf) - 0x41 < 0x1a) {
              if ((pbVar12[5] & 0xffffffdf) - 0x41 < 0x1a) {
                if ((pbVar12[6] & 0xffffffdf) - 0x41 < 0x1a) {
                  if ((pbVar12[7] & 0xffffffdf) - 0x41 < 0x1a) {
                    if ((pbVar12[8] & 0xffffffdf) - 0x41 < 0x1a) {
                      if (0x19 < (pbVar12[9] & 0xffffffdf) - 0x41) {
                        if (iVar16 != -1) {
                          return 0xffffffff;
                        }
                        uVar6 = 9;
                        iVar16 = 0x2ccf64dc;
                        uVar5 = 0x2cb29898;
                        goto LAB_0c259d4c;
                      }
                      if ((pbVar12[10] & 0xffffffdf) - 0x41 < 0x1a) {
                        if ((pbVar12[0xb] & 0xffffffdf) - 0x41 < 0x1a) {
                          return 0xffffffff;
                        }
                        if (iVar16 != -1) {
                          return 0xffffffff;
                        }
                        uVar6 = 0xb;
                      }
                      else {
                        if (iVar16 != -1) {
                          return 0xffffffff;
                        }
                        uVar6 = 10;
                      }
                    }
                    else {
                      if (iVar16 != -1) {
                        return 0xffffffff;
                      }
                      uVar6 = 8;
                    }
                    goto LAB_0c259d2a;
                  }
                  if (iVar16 != -1) {
                    return 0xffffffff;
                  }
                  iVar16 = FUN_0c261220(pbVar12,0x2cb29890,7);
                  if (iVar16 == 0) {
                    uVar6 = 7;
                    iVar16 = 0x2ccf64dc;
                    goto LAB_0c259d5e;
                  }
                  iVar16 = 1;
                  uVar6 = 7;
                }
                else {
                  if (iVar16 != -1) {
                    return 0xffffffff;
                  }
                  iVar16 = FUN_0c261220(pbVar12,0x2cb29888,6);
                  if (iVar16 == 0) {
                    uVar6 = 6;
                    iVar16 = 0x2ccf64dc;
                    goto LAB_0c25a044;
                  }
                  iVar16 = 0;
                  uVar6 = 6;
                }
                goto LAB_0c259c50;
              }
              if (iVar16 != -1) {
                return 0xffffffff;
              }
              uVar6 = 5;
            }
            else {
              if (iVar16 != -1) {
                if (iStack_34 == -1) {
                  uVar6 = 4;
                  goto LAB_0c259ec6;
                }
                if (uVar17 != 0xffffffff) {
                  return 0xffffffff;
                }
                uVar6 = 4;
                goto LAB_0c259c08;
              }
              uVar6 = 4;
            }
LAB_0c259d2a:
            iVar16 = 0x2ccf64dc;
LAB_0c259d5e:
            uVar5 = *(undefined4 *)(iVar16 + 0xc);
            uVar8 = func_0x0c4c85b0(uVar5);
            if ((uVar8 == uVar6) && (iVar9 = FUN_0c261220(pbVar12,uVar5), iVar9 != 0)) {
              iVar16 = 3;
            }
            else {
              uVar5 = *(undefined4 *)(iVar16 + 0x10);
              uVar8 = func_0x0c4c85b0(uVar5);
              if ((uVar8 == uVar6) && (iVar9 = FUN_0c261220(pbVar12,uVar5), iVar9 != 0)) {
                iVar16 = 4;
              }
              else {
                uVar5 = *(undefined4 *)(iVar16 + 0x14);
                uVar8 = func_0x0c4c85b0(uVar5);
                if ((uVar8 == uVar6) && (iVar9 = FUN_0c261220(pbVar12,uVar5), iVar9 != 0)) {
                  iVar16 = 5;
                }
                else {
                  uVar5 = *(undefined4 *)(iVar16 + 0x18);
                  uVar8 = func_0x0c4c85b0(uVar5);
                  if ((uVar8 != uVar6) || (iVar16 = FUN_0c261220(pbVar12,uVar5), iVar16 == 0)) {
                    if ((iStack_34 == -1) && (uVar6 == 3)) {
                      iVar16 = -1;
                      goto LAB_0c259f08;
                    }
                    if (uVar17 != 0xffffffff) {
                      return 0xffffffff;
                    }
                    if (4 < uVar6) {
                      return 0xffffffff;
                    }
                    iVar16 = -1;
                    goto LAB_0c259c08;
                  }
                  iVar16 = 6;
                }
              }
            }
          }
          else {
            if (iVar16 != -1) {
              if (iStack_34 != -1) {
                if (uVar17 != 0xffffffff) {
                  return 0xffffffff;
                }
                uVar6 = 3;
                goto LAB_0c259c08;
              }
LAB_0c259f08:
              iStack_34 = 0;
              puVar4 = (undefined4 *)0x2ccf64f8;
              do {
                iVar9 = FUN_0c261220(pbVar12,*puVar4,3);
                if (iVar9 != 0) {
                  uVar6 = 3;
                  goto LAB_0c259c50;
                }
                iStack_34 = iStack_34 + 1;
                puVar4 = puVar4 + 1;
              } while (iStack_34 != 0xc);
              uVar6 = 3;
              goto LAB_0c259ec6;
            }
            iVar16 = FUN_0c261220(pbVar12,0x2cb29868,3);
            if (iVar16 == 0) {
              iVar16 = FUN_0c261220(pbVar12,0x2cb2986c,3);
              if (iVar16 == 0) {
                uVar6 = 3;
                iVar16 = 0x2ccf6528;
LAB_0c25a044:
                uVar5 = *(undefined4 *)(iVar16 + 8);
                uVar8 = func_0x0c4c85b0(uVar5);
                if (uVar8 == uVar6) {
LAB_0c259d4c:
                  iVar9 = FUN_0c261220(pbVar12,uVar5);
                  if (iVar9 != 0) {
                    iVar16 = 2;
                    goto LAB_0c259c50;
                  }
                }
                goto LAB_0c259d5e;
              }
              iVar16 = 1;
              uVar6 = 3;
            }
            else {
              iVar16 = 0;
              uVar6 = 3;
            }
          }
        }
        else {
          if (iStack_34 == -1) {
            uVar6 = 1;
LAB_0c259ec6:
            if (uVar17 != 0xffffffff) {
              return 0xffffffff;
            }
            iStack_34 = -1;
          }
          else {
            if (uVar17 != 0xffffffff) {
              return 0xffffffff;
            }
            uVar6 = 1;
          }
LAB_0c259c08:
          iVar9 = 0x2ccf61a0;
          while ((uVar17 = func_0x0c4c85b0(iVar9), uVar17 != uVar6 ||
                 (iVar15 = FUN_0c261220(pbVar12,iVar9,uVar6), iVar15 == 0))) {
            iVar9 = iVar9 + 0xc;
            if (iVar9 == 0x2ccf64dc) {
              return 0xffffffff;
            }
          }
          uVar17 = *(int *)(iVar9 + 8) * 0x3c;
        }
LAB_0c259c50:
        pbVar12 = pbVar12 + uVar6;
        bVar1 = *pbVar12;
        goto LAB_0c259a90;
      }
      pbVar12 = pbVar12 + 1;
      uVar6 = (uint)*pbVar12;
      uVar8 = uVar6;
    }
  } while (uVar8 != 0);
  if (uVar14 == 0xffffffff) {
    uStack_44 = 0;
    uStack_40 = uStack_44;
    uVar14 = uStack_44;
  }
  if (((uStack_3c != 0xffffffff) && (iStack_34 != -1)) && (uStack_38 != 0xffffffff)) {
    if (0x7f5 < (int)uStack_38) {
LAB_0c259eb0:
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
       (((int)uStack_40 < 0x18 && (((int)uStack_44 < 0x3c && ((int)uVar14 < 0x3d)))))) {
      uVar6 = uStack_38;
      if (iStack_34 < 2) {
        uVar6 = uStack_38 - 1;
      }
      uVar13 = *(uint *)(iStack_34 * 4 + 0x2ccf6170);
      lVar2 = (longlong)(int)(uStack_38 - 0x7b2) * 0x16d +
              (longlong)(int)((((int)uVar6 >> 2) - (int)uVar6 / 100) + uVar6 / 400 + -0x1dd);
      uVar8 = (uint)lVar2;
      uVar10 = uVar8 + uVar13;
      iVar16 = uVar10 + uStack_3c;
      uVar11 = iVar16 - 1;
      uVar6 = uVar11 * 0x18 + uStack_40;
      iVar16 = ((((int)((ulonglong)lVar2 >> 0x20) +
                  ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar8,uVar13) +
                  ((int)uStack_3c >> 0x1f) + (uint)CARRY4(uVar10,uStack_3c) + -1 +
                 (uint)(iVar16 != 0)) * 3 + (uint)CARRY4(uVar11,uVar11) +
                (uint)CARRY4(uVar11 * 2,uVar11)) * 8 | uVar11 * 3 >> 0x1d) +
               ((int)uStack_40 >> 0x1f) + (uint)CARRY4(uVar11 * 0x18,uStack_40);
      uVar13 = uVar6 * 0x3c + uStack_44;
      iVar16 = ((((iVar16 * 0x10 | uVar6 >> 0x1c) - iVar16) - (uint)(uVar6 * 0x10 < uVar6)) * 4 |
               uVar6 * 0xf >> 0x1e) +
               ((int)uStack_44 >> 0x1f) + (uint)CARRY4(uVar6 * 0x3c,uStack_44);
      uVar6 = uVar13 * 0x3c + uVar14;
      uVar13 = ((((iVar16 * 0x10 | uVar13 >> 0x1c) - iVar16) - (uint)(uVar13 * 0x10 < uVar13)) * 4 |
               uVar13 * 0xf >> 0x1e) + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar13 * 0x3c,uVar14);
      if (uVar17 != 0xffffffff) {
        if ((0 < (int)uVar17) &&
           (uVar14 = 0x7fffffff - uVar17, iVar16 = (int)uVar14 >> 0x1f,
           (int)((iVar16 - uVar13) - (uint)(uVar14 < uVar6)) < 0 !=
           (SBORROW4(iVar16,uVar13) != SBORROW4(iVar16 - uVar13,(uint)(uVar14 < uVar6)))))
        goto LAB_0c259eb0;
        bVar18 = CARRY4(uVar17,uVar6);
        uVar6 = uVar17 + uVar6;
        uVar13 = uVar13 + ((int)uVar17 >> 0x1f) + (uint)bVar18;
      }
      *param_2 = uVar6;
      param_2[1] = uVar13;
      return 0;
    }
  }
  return 0xffffffff;
}


